// 功能：功能未能确认；函数体调用了 FUN_0000d314。
// 名称：FUN_0000aa70
// 地址：0xaa70
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000aa70(int param_1)

{
  int iVar1;

  iVar1 = FUN_0000d314((int)*(short *)(param_1 + 0xe));
  if (iVar1 < 0) {
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
    return;
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + iVar1;
  return;
}
