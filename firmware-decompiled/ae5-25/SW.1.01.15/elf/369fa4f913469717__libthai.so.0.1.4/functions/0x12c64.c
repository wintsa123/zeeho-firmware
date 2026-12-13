// 功能：功能未能确认；可见对 trie_state_free 的调用。
// 名称：FUN_00012c64
// 地址：0x12c64
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

void FUN_00012c64(void)

{
  int *piVar1;
  int iVar2;

  DAT_0002691c = DAT_0002691c + -1;
  piVar1 = DAT_00026918;
  if (0 < DAT_0002691c) {
    return;
  }
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    DAT_00026918 = piVar1;
    if (piVar1[1] != 0) {
      trie_state_free();
    }
    if ((void *)piVar1[3] != (void *)0x0) {
      free((void *)piVar1[3]);
    }
    free(DAT_00026918);
    piVar1 = (int *)iVar2;
  }
  DAT_00026918 = piVar1;
  return;
}
