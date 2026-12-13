// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 1 处的操作。
// 名称：FUN_000800a4
// 地址：0x800a4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000800a4(int *param_1,undefined1 param_2)

{
  int iVar1;

  *(undefined1 *)*param_1 = 1;
  iVar1 = *param_1;
  *param_1 = iVar1 + 1;
  *(undefined1 *)(iVar1 + 1) = param_2;
  *param_1 = *param_1 + 1;
  return;
}
