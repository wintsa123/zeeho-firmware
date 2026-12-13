// 功能：功能未能确认；可见对 xmlNewAutomata、xmlFreeAutomata 的调用。
// 名称：xmlRegexpIsDeterminist
// 地址：0x73b90
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlRegexpIsDeterminist(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 == -1) {
      iVar2 = xmlNewAutomata();
      if (*(int *)(iVar2 + 0x34) != 0) {
        iVar3 = 0;
        while( true ) {
          if (*(int *)(iVar2 + 0x30) <= iVar3) break;
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          FUN_0006fcf8(*(undefined4 *)(*(int *)(iVar2 + 0x34) + iVar1));
        }
        (*xmlFree)();
      }
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(param_1 + 0x20);
      iVar3 = FUN_000725b0(iVar2);
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      xmlFreeAutomata(iVar2);
      *(int *)(param_1 + 0x1c) = iVar3;
    }
  }
  return iVar3;
}
