// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_004089d8
// 地址：0x4089d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004089d8(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_0040827e(param_1 + 0x4c,1);
    if (iVar1 == 1) {
      FUN_00408858(param_1);
    }
  }
  return;
}
