// 功能：功能未能确认。
// 名称：FUN_0042a828
// 地址：0x42a828
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042a828(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x30) == 3) {
    if (*(int *)(param_1 + 0xa8) == 0) {
      uVar1 = 0;
    }
    else if (**(int **)(param_1 + 0xa8) == 200) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
