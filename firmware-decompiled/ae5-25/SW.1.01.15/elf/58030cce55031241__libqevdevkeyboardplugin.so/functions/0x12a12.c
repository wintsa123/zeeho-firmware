// 功能：功能未能确认；函数体调用了 FUN_00012976、FUN_000124d4。
// 名称：FUN_00012a12
// 地址：0x12a12
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012a12(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00012976(*param_1);
  if (iVar1 == 0) {
    FUN_000124d4(*param_1);
  }
  return param_1;
}
