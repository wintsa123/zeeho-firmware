// 功能：功能未能确认；函数体调用了 FUN_00019b40、FUN_000198fc。
// 名称：FUN_00019b60
// 地址：0x19b60
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019b60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_000d9a7c;
  iVar3 = *(int *)(DAT_000d9a7c + 0x20);
  while( true ) {
    iVar2 = *(int *)(iVar3 + *(int *)(iVar1 + 0x14) * 4);
    if (iVar2 == 0) {
      return;
    }
    if ((iVar2 != 0x20) && (iVar2 = FUN_00019b40(), iVar2 == 0)) break;
    FUN_000198fc();
  }
  do {
    FUN_000198fc();
    if ((*(uint *)(iVar3 + *(int *)(iVar1 + 0x14) * 4) & 0xffffffdf) == 0) {
      return;
    }
    iVar2 = FUN_00019b40();
  } while (iVar2 == 0);
  return;
}
