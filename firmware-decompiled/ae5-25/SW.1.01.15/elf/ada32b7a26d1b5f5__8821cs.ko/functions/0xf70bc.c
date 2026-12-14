// 功能：实现 halrf_get_iqk_psd_data：查询、读取或获取所需数据；调用 odm_get_bb_reg、odm_set_bb_reg、ODM_delay_us、CARRY4，操作全局量 DAT_001a0001、DAT_001b0001，根据条件分支处理，包含循环遍历。
// 名称：halrf_get_iqk_psd_data
// 地址：0xf70bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined8 halrf_get_iqk_psd_data(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;

  if (((*(char *)(param_1 + 0x4d) - 2U & 0xfd) == 0) &&
     ((*(uint *)(param_1 + 0x50) & 0x3040000) != 0)) {
    uVar1 = odm_get_bb_reg(param_1,0x1b2c,0xffffffff);
    odm_set_bb_reg(param_1,0x1b2c,0xffffffff,(param_2 & 0xfff) << 0x10 | uVar1 & 0xf000ffff);
    odm_set_bb_reg(param_1,0x1b34,1);
    odm_set_bb_reg(param_1,0x1b34,1,0);
    iVar4 = 1000;
    do {
      ODM_delay_us(1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    uVar1 = odm_get_bb_reg(param_1,0x1b2c,0xffffffff);
    odm_set_bb_reg(param_1,0x1b2c,0xffffffff,uVar1 & 0xf000ffff | (param_2 & 0xfff) << 0x10);
    odm_set_bb_reg(param_1,0x1b34,1);
    odm_set_bb_reg(param_1,0x1b34,1,0);
  }
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x208000) == 0) {
    if ((uVar1 & 0x1000000) == 0) {
      odm_set_bb_reg(param_1,0x1bd4,0xffffffff,0x250001);
      uVar1 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
      odm_set_bb_reg(param_1,0x1bd4,0xffffffff,0x2e0001);
      uVar2 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
      uVar1 = (uVar1 >> 0x10) * 0x200000;
      iVar4 = uVar1 + (uVar2 >> 0xb);
      uVar1 = (uint)CARRY4(uVar1,uVar2 >> 0xb);
    }
    else {
      odm_set_bb_reg(param_1,0x1bd4,0xffffffff,0x210001);
      uVar1 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
      odm_set_bb_reg(param_1,0x1bd4,0xffffffff,0x220001);
      iVar4 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
      uVar1 = (uVar1 & 0xffffff) >> 0x10;
    }
  }
  else {
    if ((uVar1 & 0x200000) == 0) {
      puVar3 = (undefined *)0x250001;
    }
    else {
      puVar3 = &DAT_001a0001;
    }
    odm_set_bb_reg(param_1,0x1bd4,0xffffffff,puVar3);
    uVar1 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
    if ((*(uint *)(param_1 + 0x50) & 0x200000) == 0) {
      puVar3 = (undefined *)0x2e0001;
    }
    else {
      puVar3 = &DAT_001b0001;
    }
    odm_set_bb_reg(param_1,0x1bd4,0xffffffff,puVar3);
    uVar2 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
    uVar1 = (uVar1 >> 0x10) * 0x8000000;
    iVar4 = uVar1 + (uVar2 >> 5);
    uVar1 = (uint)CARRY4(uVar1,uVar2 >> 5);
  }
  return CONCAT44(uVar1,iVar4);
}
