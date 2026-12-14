// 功能：实现 phydm_get_psd_data：查询、读取或获取所需数据；调用 odm_set_bb_reg、ODM_delay_us、odm_get_bb_reg、odm_convert_to_db，操作全局量 LAB_000e87c6、LAB_000e8742，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_psd_data
// 地址：0xe8708
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_get_psd_data(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x50);
  if ((uVar3 & 0x334c000) == 0) {
    if ((uVar3 & 0xc00000) == 0) {
      odm_set_bb_reg(param_1,*(undefined4 *)(param_1 + 0x629c),0x3ff,param_2);
      odm_set_bb_reg(param_1,*(undefined4 *)(param_1 + 0x629c),0x400000,1);
      ODM_delay_us(10 << (*(ushort *)(param_1 + 0x62a8) >> 7 & 0xff));
      odm_set_bb_reg(param_1,*(undefined4 *)(param_1 + 0x629c),0x400000,0);
    }
    else {
      odm_set_bb_reg(param_1,*(undefined4 *)(param_1 + 0x629c),0xfff,param_2);
      odm_set_bb_reg(param_1,*(undefined4 *)(param_1 + 0x629c),0x10000000,1);
      ODM_delay_us(10 << (*(ushort *)(param_1 + 0x62a8) >> 7 & 0xff));
      odm_set_bb_reg(param_1,*(undefined4 *)(param_1 + 0x629c),0x10000000,0);
    }
LAB_000e87c6:
    uVar3 = *(uint *)(param_1 + 0x50);
    if ((uVar3 & 0xc02000) == 0) {
      if ((uVar3 & 0x334c000) == 0) {
        uVar1 = odm_get_bb_reg(param_1,*(undefined4 *)(param_1 + 0x62a0),0xffff);
      }
      else {
        uVar1 = 0;
        if ((uVar3 & 0x1000000) != 0) {
          uVar1 = odm_get_bb_reg(param_1,*(undefined4 *)(param_1 + 0x62a0),0x1ffffff);
        }
      }
      goto LAB_000e8742;
    }
  }
  else {
    if ((uVar3 & 0x1000000) != 0) {
      odm_set_bb_reg(param_1,*(undefined4 *)(param_1 + 0x629c),0x3ff80000,param_2 & 0x7ff);
      odm_set_bb_reg(param_1,*(undefined4 *)(param_1 + 0x629c),0x10000,1);
      ODM_delay_us(10 << (*(ushort *)(param_1 + 0x62a8) >> 7 & 0xff));
      odm_set_bb_reg(param_1,*(undefined4 *)(param_1 + 0x629c),0x10000,0);
      goto LAB_000e87c6;
    }
    uVar1 = 0;
    if ((uVar3 & 0xc02000) == 0) goto LAB_000e8742;
  }
  uVar1 = odm_get_bb_reg(param_1,*(undefined4 *)(param_1 + 0x62a0),0xffffff);
  uVar1 = uVar1 >> 5;
LAB_000e8742:
  iVar2 = odm_convert_to_db(uVar1,0);
  return iVar2 + param_3;
}
