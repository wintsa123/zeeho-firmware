// 功能：功能未能确认；函数体调用了 FUN_0008a7d4、FUN_0009fae8。
// 名称：FUN_0008f2f4
// 地址：0x8f2f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008f2f4(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0008a7d4();
  for (iVar2 = *piVar1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x38)) {
    FUN_0009fae8(iVar2);
  }
  FUN_0009fae8(DAT_000d9208);
  FUN_0009fae8(DAT_000d920c);
  FUN_0009fae8(DAT_000d9204);
  return;
}
