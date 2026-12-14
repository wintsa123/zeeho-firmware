// 功能：实现 rtw_var_set_basic_rate：设置、写入或发送数据；调用 HalSetBrateCfg、printk、_rtw_read32、rtw_phydm_set_rrsr、_rtw_read8，使用字符串 "%s%sRTW: HW_VAR_BASIC_RATE: %#x->%#x->%#x "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_var_set_basic_rate
// 地址：0x95e7c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_var_set_basic_rate(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ushort local_12;

  iVar4 = *(int *)(param_1 + 0x44f0);
  local_12 = 0;
  HalSetBrateCfg(param_1,param_2,&local_12);
  uVar1 = local_12;
  uVar2 = local_12 & 0xff0 | 0x10;
  if (*(int *)(iVar4 + 0x44) == 0) {
    uVar2 = local_12 & 0x15f | 0xf;
  }
  local_12 = uVar2;
  if ((*(char *)(param_1 + 0xac6) == '\x06') && ((uVar2 & 0x150) == 0)) {
    local_12 = uVar2 | 0x10;
  }
  *(ushort *)(iVar4 + 0x50) = local_12;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: HW_VAR_BASIC_RATE: %#x->%#x->%#x\n",&_LC2,&_LC2,uVar1,uVar2,local_12);
  }
  uVar3 = _rtw_read32(param_1,0x440);
  rtw_phydm_set_rrsr(param_1,(uint)local_12 | uVar3 & 0xffff0000,1);
  uVar3 = _rtw_read8(param_1,0x442);
  _rtw_write8(param_1,0x442,uVar3 & 0xf0);
  return;
}
