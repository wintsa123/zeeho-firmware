// 功能：功能未能确认；可见对 StopTxBeacon、ResumeTxBeacon 的调用。
// 名称：bcn_control_hdl
// 地址：0x3bac8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 bcn_control_hdl(undefined4 param_1,char *param_2)

{
  undefined1 uVar1;

  if (param_2 == (char *)0x0) {
    uVar1 = 4;
  }
  else if (*param_2 == '\0') {
    StopTxBeacon();
    uVar1 = 0;
  }
  else {
    ResumeTxBeacon();
    uVar1 = 0;
  }
  return uVar1;
}
