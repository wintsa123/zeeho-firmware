// 功能：功能未能确认；可见对 QListData::detach 的调用。
// 名称：FUN_418944ba
// 地址：0x418944ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418944ba(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  *param_1 = *param_2;
  iVar1 = FUN_4186dff2();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    iVar4 = *(int *)(iVar1 + 0xc);
    puVar2 = (undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0xc);
    for (puVar3 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (undefined4 *)(iVar1 + 0x10 + iVar4 * 4) != puVar3; puVar3 = puVar3 + 1) {
      puVar2 = puVar2 + 1;
      *puVar3 = *puVar2;
      FUN_4186dff2();
    }
  }
  return param_1;
}
