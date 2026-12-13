// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_005161f4
// 地址：0x5161f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005161f4(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_00512dc4(param_1 + 0x10);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00512dc4(param_1 + 0x100);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00512dc4(param_1 + 0x1f0);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00512dc4(param_1 + 0x2e0);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  return 0;
}
