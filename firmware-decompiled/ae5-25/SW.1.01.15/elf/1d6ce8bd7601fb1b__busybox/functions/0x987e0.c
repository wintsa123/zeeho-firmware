// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000987e0
// 地址：0x987e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000987e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 0x10000) {
    param_4 = 299;
    software_interrupt(0);
  }
  else {
    param_1 = 0xffffffea;
  }
  FUN_000850cc(param_1,param_2,param_3,param_4);
  return;
}
