// 功能：实现 commitData：处理相关业务逻辑；调用 QAbstractItemView::commitData、FUN_4186e0fe、FUN_41926ec0、FUN_418cd85a、FUN_419299d2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：commitData
// 地址：0x4192704c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::commitData(QWidget*) */

void __thiscall QAbstractItemView::commitData(QAbstractItemView *this,QWidget *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_30 [20];

  if (param_1 != (QWidget *)0x0) {
    iVar3 = *(int *)(this + 4);
    iVar1 = FUN_4186e0fe(iVar3 + 400);
    if ((iVar1 != 0) && (*(int *)(iVar3 + 0x1c4) == 0)) {
      FUN_41926ec0(auStack_30,iVar3,param_1);
      iVar1 = FUN_418cd85a(auStack_30);
      if (iVar1 != 0) {
        *(QWidget **)(iVar3 + 0x1c4) = param_1;
        piVar2 = (int *)FUN_419299d2(iVar3,auStack_30);
        QObject::removeEventFilter((QObject *)param_1);
        (**(code **)(*piVar2 + 0x44))(piVar2,param_1,*(undefined4 *)(iVar3 + 0x18c),auStack_30);
        QObject::installEventFilter((QObject *)param_1);
        *(undefined4 *)(iVar3 + 0x1c4) = 0;
      }
    }
  }
  return;
}
