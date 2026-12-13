// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x134 处的操作。
// 名称：FUN_00086330
// 地址：0x86330
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00086330(int param_1)

{
  int iVar1;

  iVar1 = FUN_000968b4(param_1 + 0x138);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x134) = 1;
  }
  return;
}
