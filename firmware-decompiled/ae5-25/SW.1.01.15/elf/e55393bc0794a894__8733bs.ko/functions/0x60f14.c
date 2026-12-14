// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、_rtw_read32、_rtw_write32，使用字符串 "%s%sRTW: %s: Efuse switch bank to %d "，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00060f14
// 地址：0x60f14
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00060f14(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: Efuse switch bank to %d\n",&_LC0,&_LC0,"hal_EfuseSwitchToBank",param_2);
  }
  if (param_3 == 0) {
    uVar1 = _rtw_read32(param_1,0x34);
    switch(param_2) {
    case 0:
      uVar1 = uVar1 & 0xfffffcff;
      param_2 = 1;
      break;
    case 1:
      uVar1 = uVar1 & 0xfffffcff | 0x100;
      break;
    case 2:
      uVar1 = uVar1 & 0xfffffcff | 0x200;
      param_2 = 1;
      break;
    case 3:
      uVar1 = uVar1 | 0x300;
      param_2 = 1;
      break;
    default:
      uVar1 = uVar1 & 0xfffffcff;
      param_2 = 0;
    }
    _rtw_write32(param_1,0x34,uVar1);
  }
  else {
    fakeEfuseBank = (undefined1)param_2;
    param_2 = 1;
  }
  return param_2;
}
