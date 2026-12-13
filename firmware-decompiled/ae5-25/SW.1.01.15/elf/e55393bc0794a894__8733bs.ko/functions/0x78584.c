// 功能：功能未能确认；可见对 rtw_monitor_xmit_entry、_rtw_xmit_entry 的调用。
// 名称：rtw_xmit_entry
// 地址：0x78584
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_xmit_entry(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_2 + 0x480) + 0x18) < 0) {
    rtw_monitor_xmit_entry();
    uVar2 = 0;
  }
  else {
    iVar1 = _rtw_xmit_entry();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0x10;
    }
  }
  return uVar2;
}
