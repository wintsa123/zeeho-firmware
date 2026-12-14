// 功能：实现 phydm_clm_get_result：查询、读取或获取所需数据；调用 odm_set_bb_reg、phydm_clm_check_rdy、printk、phydm_clm_racing_release、odm_get_bb_reg，使用字符串 "%s%sRTW: [PHYDM] Get CLM report Fail "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_get_result
// 地址：0xe4066
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_clm_get_result(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 0x50);
  if ((uVar4 & 0x820e6) == 0) {
    if ((uVar4 & 0x334c000) == 0) {
      uVar3 = 0x890;
    }
    else {
      uVar3 = 0x1e60;
    }
  }
  else {
    uVar3 = 0x994;
  }
  if ((uVar4 & 0xcbffff) != 0) {
    odm_set_bb_reg(param_1,uVar3,1,0,param_4);
  }
  iVar2 = phydm_clm_check_rdy(param_1);
  if (iVar2 == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Get CLM report Fail\n",&_LC3,&_LC3);
    }
    phydm_clm_racing_release(param_1);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x50);
    if ((uVar4 & 0x820e6) == 0) {
      if ((uVar4 & 0x334c000) == 0) {
        if ((uVar4 & 0xc31f19) != 0) {
          uVar1 = odm_get_bb_reg(param_1,0x8d0,0xffff);
          *(undefined2 *)(param_1 + 0x6176) = uVar1;
        }
      }
      else {
        uVar1 = odm_get_bb_reg(param_1,0x2d88,0xffff);
        *(undefined2 *)(param_1 + 0x6176) = uVar1;
      }
    }
    else {
      uVar1 = odm_get_bb_reg(param_1,0xfa4,0xffff);
      *(undefined2 *)(param_1 + 0x6176) = uVar1;
    }
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] CLM result = %d *4 us\n",&_LC3,&_LC3,
             *(undefined2 *)(param_1 + 0x6176));
    }
    phydm_clm_racing_release(param_1);
  }
  return iVar2;
}
