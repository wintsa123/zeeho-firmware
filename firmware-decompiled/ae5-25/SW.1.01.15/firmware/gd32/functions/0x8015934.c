// 功能：功能未能确认；写入全局状态 0x2000089c、0x200008a0；检查 *(int *)(iVar2 + 8) != 0。
// 名称：FUN_08015934
// 地址：0x8015934
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08015934(void)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(*(int *)(_DAT_20000874 + 8) + 0xc) + 0xc);
  cVar1 = *(char *)(iVar2 + 0x20);
  while (cVar1 == '\0') {
    iVar3 = *(int *)(iVar2 + 0x1c);
    *(undefined1 *)(iVar3 + 8) = 0;
    *(undefined1 *)(iVar3 + 0x1c) = 0;
    *(undefined1 *)(iVar3 + 0x20) = 0;
    *(undefined1 *)(iVar3 + 0x3c) = 0;
    *(undefined1 *)(iVar3 + 0x5e) = 0;
    *(undefined1 *)(iVar3 + 0x5f) = 1;
    *(undefined1 *)(iVar3 + 0x58) = 0;
    *(undefined1 *)(iVar3 + 0x1d) = 0;
    if (*(int *)(iVar2 + 8) != 0) {
      **(undefined1 **)(*(int *)(iVar2 + 8) + 0xc) = 0;
    }
    **(undefined1 **)(*(int *)(iVar2 + 0xc) + 0xc) = 0;
    *(undefined2 *)(*(int *)(*(int *)(iVar2 + 0xc) + 0xc) + 4) = 0xffff;
    *(undefined2 *)(iVar3 + 0x38) = 0xffff;
    *(undefined1 *)(iVar3 + 0x62) = 0;
    cVar1 = *(char *)(iVar2 + 0x44);
    iVar2 = iVar2 + 0x24;
  }
  DAT_2000089c = 1;
  _DAT_200008a0 = 0;
  return;
}
