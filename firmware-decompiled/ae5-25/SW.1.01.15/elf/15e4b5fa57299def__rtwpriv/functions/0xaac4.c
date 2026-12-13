// 功能：功能未能确认；函数体调用了 FUN_0000d1ec。
// 名称：FUN_0000aac4
// 地址：0xaac4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000aac4(int param_1)

{
  int iVar1;

  iVar1 = FUN_0000d1ec((int)*(short *)(param_1 + 0xe));
  if (iVar1 == -1) {
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
    return;
  }
  *(int *)(param_1 + 0x50) = iVar1;
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x1000;
  return;
}
