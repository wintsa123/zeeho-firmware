// 功能：功能未能确认；可见对 xmlBufferCreate、xmlBufferCat 的调用。
// 名称：FUN_000a8490
// 地址：0xa8490
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8490(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0x12)) ||
     (puVar1 = (undefined4 *)xmlBufferCreate(), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  do {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 1) {
      uVar3 = FUN_000a8490(*(undefined4 *)(param_1 + 0xc));
      xmlBufferCat(puVar1,uVar3);
      (*xmlFree)(uVar3);
    }
    else if (iVar2 - 3U < 2) {
      xmlBufferCat(puVar1,*(undefined4 *)(param_1 + 0x28),iVar2 - 3U,iVar2,param_4);
    }
    param_1 = *(int *)(param_1 + 0x18);
  } while (param_1 != 0);
  uVar3 = *puVar1;
  *puVar1 = 0;
  xmlBufferFree(puVar1);
  return uVar3;
}
