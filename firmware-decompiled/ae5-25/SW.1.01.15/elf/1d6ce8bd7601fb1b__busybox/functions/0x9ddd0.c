// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：thunk_FUN_0009ddb6
// 地址：0x9ddd0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 thunk_FUN_0009ddb6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}
