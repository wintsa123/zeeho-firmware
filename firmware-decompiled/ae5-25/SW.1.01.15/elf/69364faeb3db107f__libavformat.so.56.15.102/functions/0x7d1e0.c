// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x14 处的操作。
// 名称：FUN_0007d1e0
// 地址：0x7d1e0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007d1e0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_0009f080();
  if (-1 < iVar1) {
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  return;
}
