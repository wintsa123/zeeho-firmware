// 功能：实现 phydm_set_bb_dbg_port：设置、写入或发送数据；调用 odm_set_bb_reg、phydm_bb_dbg_port_clock_en、printk、DbgPort，使用字符串 "%s%sRTW: [PHYDM] DbgPort ((0x%x)) set success…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_bb_dbg_port
// 地址：0xc6812
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_set_bb_dbg_port(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 <= *(byte *)(param_1 + 0x126a)) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      uVar2 = 0xffffffff;
      uVar1 = 0x908;
    }
    else {
      uVar2 = 0xfff00;
      uVar1 = 0x1c3c;
    }
    odm_set_bb_reg(param_1,uVar1,uVar2,param_3);
  }
  else {
    phydm_bb_dbg_port_clock_en(param_1,1);
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,param_3);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] DbgPort ((0x%x)) set success, Cur_priority=((%d)), Pre_priority=((%d))\n"
           ,&_LC0,&_LC0,param_3,param_2,*(undefined1 *)(param_1 + 0x126a));
  }
  *(char *)(param_1 + 0x126a) = (char)param_2;
  return 1;
}
