// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00042a6c
// 地址：0x42a6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_00042a6c(int param_1,int param_2)

{
  if (param_2 == 0) {
    return false;
  }
  return *(int *)(param_1 + 0xe0) == 48000 || *(int *)(param_1 + 0xe0) == 32000;
}
