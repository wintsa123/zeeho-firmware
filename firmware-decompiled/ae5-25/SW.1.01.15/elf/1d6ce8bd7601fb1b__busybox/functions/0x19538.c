// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x34 处的操作。
// 名称：FUN_00019538
// 地址：0x19538
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019538(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9a7c;
  if (*(int *)(DAT_000d9a7c + 0x34) != 0) {
    while( true ) {
      if (*(int *)(iVar1 + 0x38) == 0) break;
      iVar2 = *(int *)(iVar1 + 0x38) + -1;
      *(int *)(iVar1 + 0x38) = iVar2;
      FUN_0008603c(*(undefined4 *)(*(int *)(iVar1 + 0x34) + iVar2 * 4));
    }
    FUN_0008603c();
    *(undefined4 *)(iVar1 + 0x34) = 0;
  }
  return;
}
