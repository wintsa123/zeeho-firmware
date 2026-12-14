// 功能：实现 advance：处理相关业务逻辑；调用 QGraphicsScene::advance、items、FUN_419602ea、FUN_4195fe68、FUN_4195fff8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：advance
// 地址：0x41967afc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::advance() */

void __thiscall QGraphicsScene::advance(QGraphicsScene *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QGraphicsScene aQStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 *local_20;

  iVar2 = 0;
  while( true ) {
    items(aQStack_2c,this,1);
    FUN_419602ea(auStack_28,aQStack_2c);
    FUN_4195fe68(aQStack_2c);
    while (iVar1 = FUN_4195fff8(auStack_28), iVar1 != 0) {
      piVar3 = (int *)*local_20;
      for (; local_24 != 0; local_24 = local_24 + -1) {
        (**(code **)(*piVar3 + 8))(piVar3,iVar2);
      }
      local_20 = local_20 + 1;
    }
    FUN_4195fe68(auStack_28);
    if (iVar2 != 0) break;
    iVar2 = 1;
  }
  return;
}
