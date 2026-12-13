// 功能：功能未能确认；可见调用方 QStateMachinePrivate::isInFinalState。
// 名称：FUN_415c80b0
// 地址：0x415c80b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415c80b0(int *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_415c806c(param_1,param_2,0);
  return *piVar1 != *param_1;
}
