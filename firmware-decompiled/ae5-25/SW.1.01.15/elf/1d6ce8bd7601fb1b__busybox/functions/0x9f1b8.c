// 功能：功能未能确认。
// 名称：thunk_FUN_0009fa10
// 地址：0x9f1b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 thunk_FUN_0009fa10(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  return CONCAT44(param_2 & 0x7fffffff | param_4 & 0x80000000,param_1);
}
