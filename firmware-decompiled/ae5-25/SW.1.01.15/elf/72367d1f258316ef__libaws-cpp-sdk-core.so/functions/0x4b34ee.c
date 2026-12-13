// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_004b34ee
// 地址：0x4b34ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b34ee(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_004b3494(param_1 + 4);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_0050af3c(param_1 + 0x3c);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  return 0;
}
