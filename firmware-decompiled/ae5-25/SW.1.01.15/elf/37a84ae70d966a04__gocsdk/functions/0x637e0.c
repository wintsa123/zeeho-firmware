// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000637e0
// 地址：0x637e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000637e0(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c);
}
