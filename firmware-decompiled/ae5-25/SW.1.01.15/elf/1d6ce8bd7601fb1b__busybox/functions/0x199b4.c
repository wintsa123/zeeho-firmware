// 功能：功能未能确认；函数体调用了 FUN_0008b2f8、FUN_00019914。
// 名称：FUN_000199b4
// 地址：0x199b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000199b4(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9a7c;
  iVar2 = *(int *)(DAT_000d9a7c + 0x14);
  if (*(int *)(DAT_000d9a7c + 0x18) == iVar2) {
    return;
  }
  FUN_0008b2f8(*(int *)(DAT_000d9a7c + 0x20) + iVar2 * 4,
               iVar2 * 4 + 4 + *(int *)(DAT_000d9a7c + 0x20),
               (*(int *)(DAT_000d9a7c + 0x18) - iVar2) * 4);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
  FUN_00019914();
  FUN_0008a950(&DAT_000baf15);
  FUN_000197f8(*(int *)(iVar1 + 0x14) - iVar2);
  return;
}
