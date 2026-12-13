// 功能：QGraphicsScene：设置 ItemIndexMethod。
// 名称：setItemIndexMethod
// 地址：0x419671d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setItemIndexMethod(QGraphicsScene::ItemIndexMethod) */

void __thiscall QGraphicsScene::setItemIndexMethod(QGraphicsScene *this,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iStack_1c;

  iVar4 = *(int *)(this + 4);
  if (*(int *)(iVar4 + 0x4c) != param_2) {
    *(int *)(iVar4 + 0x4c) = param_2;
    pcVar3 = *(code **)(**(int **)(iVar4 + 0x50) + 0x30);
    iStack_1c = param_2;
    (*pcVar3)(&iStack_1c,*(int **)(iVar4 + 0x50),1,pcVar3,this);
    if (*(int **)(iVar4 + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x50) + 0x10))();
    }
    if (param_2 == 0) {
      puVar1 = operator_new(8);
      FUN_41973a58(puVar1,this);
    }
    else {
      puVar1 = operator_new(0xc);
      FUN_41975c18(puVar1,this);
      *puVar1 = &PTR_LAB_41996bb6_1_41a33888;
      puVar1[2] = &QListData::shared_null;
    }
    *(undefined4 **)(iVar4 + 0x50) = puVar1;
    iVar2 = FUN_4195fee0(&iStack_1c);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      puVar1 = (undefined4 *)FUN_4195ff1a(&iStack_1c,iVar2);
      (**(code **)(**(int **)(iVar4 + 0x50) + 0x58))(*(int **)(iVar4 + 0x50),*puVar1);
    }
    FUN_4195fe68(&iStack_1c);
  }
  return;
}
