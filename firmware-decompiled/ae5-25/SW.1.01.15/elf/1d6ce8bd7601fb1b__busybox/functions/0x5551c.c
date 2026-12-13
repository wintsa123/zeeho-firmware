// 功能：功能未能确认；函数体调用了 FUN_00055488。
// 名称：FUN_0005551c
// 地址：0x5551c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005551c(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9a5c;
  iVar2 = *(int *)(DAT_000d9a5c + 0x28) + -1;
  *(int *)(DAT_000d9a5c + 0x28) = iVar2;
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0x2c) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00055488();
  }
  return;
}
