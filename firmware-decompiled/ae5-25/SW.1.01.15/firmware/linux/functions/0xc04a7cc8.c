// 功能：功能未能确认；可见对 path_get、follow_down_one 的调用。
// 名称：current_chrooted
// 地址：0xc04a7cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool current_chrooted(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  int *piStack_14;

  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc) + 0x334) + 0xc)
                  + 0x10);
  iStack_20 = iVar1 + 0x10;
  piStack_1c = *(int **)(iVar1 + 0x10);
  path_get(&iStack_20);
  do {
    if (-1 < *piStack_1c << 0xf) break;
    iVar1 = follow_down_one(&iStack_20);
  } while (iVar1 != 0);
  iVar1 = *(int *)(*(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc) + 0x32c);
  iStack_18 = *(int *)(iVar1 + 0x10);
  piStack_14 = *(int **)(iVar1 + 0x14);
  path_get(&iStack_18);
  bVar2 = iStack_18 != iStack_20;
  bVar3 = piStack_14 != piStack_1c;
  path_put(&iStack_18);
  path_put(&iStack_20);
  return bVar2 || bVar3;
}
