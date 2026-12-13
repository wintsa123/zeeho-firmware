// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex 的调用。
// 名称：FUN_41947fa2
// 地址：0x41947fa2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41947fa2(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(0x10);
    puVar3 = puVar3 + 1;
    puVar2 = (undefined4 *)*puVar3;
    *puVar1 = *puVar2;
    FUN_4186dff2();
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    QPersistentModelIndex::QPersistentModelIndex
              ((QPersistentModelIndex *)(puVar1 + 3),(QPersistentModelIndex *)(puVar2 + 3));
    *param_1 = puVar1;
  }
  return;
}
