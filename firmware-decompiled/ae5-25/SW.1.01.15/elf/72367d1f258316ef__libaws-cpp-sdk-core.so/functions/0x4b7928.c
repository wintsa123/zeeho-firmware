// 功能：功能未能确认；可见调用方 s2n_connection_get_curve。
// 名称：FUN_004b7928
// 地址：0x4b7928
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004b7928(int param_1,int param_2)

{
  undefined1 uVar1;

  if (param_1 == param_2) {
    uVar1 = 1;
  }
  else if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else if ((param_2 == *(int *)(param_1 + 4)) || (param_2 == *(int *)(param_1 + 8))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
