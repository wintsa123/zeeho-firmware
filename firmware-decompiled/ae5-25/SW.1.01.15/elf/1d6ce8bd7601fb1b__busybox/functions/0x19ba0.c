// 功能：功能未能确认；函数体调用了 FUN_000197f8、FUN_00019b40。
// 名称：FUN_00019ba0
// 地址：0x19ba0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019ba0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_000d9a7c;
  iVar3 = *(int *)(DAT_000d9a7c + 0x20);
  do {
    FUN_000197f8(1);
    if (*(int *)(iVar1 + 0x14) == 0) {
      return;
    }
  } while ((*(int *)(iVar3 + *(int *)(iVar1 + 0x14) * 4) == 0x20) ||
          (iVar2 = FUN_00019b40(), iVar2 != 0));
  while( true ) {
    if (*(int *)(iVar3 + (*(int *)(iVar1 + 0x14) + 0x3fffffff) * 4) == 0x20) {
      return;
    }
    iVar2 = FUN_00019b40();
    if (iVar2 != 0) break;
    FUN_000197f8(1);
    if (*(int *)(iVar1 + 0x14) == 0) {
      return;
    }
  }
  return;
}
