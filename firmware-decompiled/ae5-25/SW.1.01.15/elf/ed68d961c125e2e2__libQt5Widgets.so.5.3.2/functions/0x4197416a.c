// 功能：功能未能确认；可见对 QGraphicsItem::flags 的调用。
// 名称：FUN_4197416a
// 地址：0x4197416a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197416a(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 auStack_1c [2];

  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(*(int *)(iVar3 + 0x44) + 0xc) == *(int *)(*(int *)(iVar3 + 0x44) + 8)) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    *(int *)(iVar3 + 0xb0) = iVar1;
  }
  else {
    FUN_4196003a(auStack_24,iVar3 + 0x44);
    FUN_419609e8(&local_20,auStack_24);
    FUN_419720ea(auStack_1c,auStack_24);
    FUN_419740fe(local_20,auStack_1c[0],(undefined *)0x4195fb0d);
    for (iVar3 = 0; iVar1 = FUN_4195fee0(auStack_24), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      puVar2 = (undefined4 *)FUN_4195ff1a(auStack_24,iVar3);
      iVar1 = QGraphicsItem::flags((QGraphicsItem *)*puVar2);
      if (-1 < iVar1 << 0x17) {
        puVar2 = (undefined4 *)FUN_4195ff1a(auStack_24,iVar3);
        FUN_4197416a(*puVar2,param_2);
      }
    }
    iVar3 = *param_2;
    *param_2 = iVar3 + 1;
    *(int *)(*(int *)(param_1 + 4) + 0xb0) = iVar3;
    for (iVar3 = 0; iVar1 = FUN_4195fee0(auStack_24), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      puVar2 = (undefined4 *)FUN_4195ff1a(auStack_24,iVar3);
      iVar1 = QGraphicsItem::flags((QGraphicsItem *)*puVar2);
      if (iVar1 << 0x17 < 0) {
        puVar2 = (undefined4 *)FUN_4195ff1a(auStack_24,iVar3);
        FUN_4197416a(*puVar2,param_2);
      }
    }
    FUN_4195fe68(auStack_24);
  }
  return;
}
