// 功能：功能未能确认；可见将 0x5aa 写入 param_1 偏移 8 处的操作。
// 名称：FUN_00083760
// 地址：0x83760
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00083760(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_000833c8(param_1,"atom push: atom is NULL");
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 4;
    iVar1 = (*xmlMalloc)(0x10);
    *(int *)(param_1 + 0x28) = iVar1;
    if (iVar1 == 0) {
      FUN_00083190(param_1,"pushing atom");
      *(undefined4 *)(param_1 + 0x20) = 0;
      return 0xffffffff;
    }
    iVar2 = *(int *)(param_1 + 0x24);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x24);
    if (iVar2 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x28);
    }
    else {
      *(int *)(param_1 + 0x20) = iVar1 << 1;
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x28),iVar1 << 3);
      if (iVar1 == 0) {
        FUN_00083190(param_1,"allocating counter");
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) / 2;
        return 0xffffffff;
      }
      iVar2 = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x28) = iVar1;
    }
  }
  *param_2 = iVar2;
  *(int *)(param_1 + 0x24) = iVar2 + 1;
  *(int **)(iVar1 + iVar2 * 4) = param_2;
  return 0;
}
