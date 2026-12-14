// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QAbstractScrollArea::viewport，操作全局量 LAB_418a8e40、LAB_418a8e28，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418a8dfc
// 地址：0x418a8dfc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418a8dfc(int param_1)

{
  int iVar1;
  QAbstractScrollArea *this;
  int iVar2;
  int iVar3;

  iVar2 = _FUN_418a8e60;
  iVar1 = QMetaObject::cast(*(QObject **)(_FUN_418a8e60 + 0x418a8e0a + FUN_418a8e60));
  if (iVar1 == 0) {
LAB_418a8e40:
    this = (QAbstractScrollArea *)QMetaObject::cast(*(QObject **)(iVar2 + 0x418aee9e));
    if (this == (QAbstractScrollArea *)0x0) {
      return param_1;
    }
    iVar2 = QAbstractScrollArea::viewport(this);
    if (param_1 != iVar2) {
      return param_1;
    }
  }
  else {
    iVar1 = QMetaObject::cast(*(QObject **)(iVar2 + 0x418ade02));
    iVar3 = *(int *)(param_1 + 4);
    if (iVar1 != 0) goto LAB_418a8e28;
    iVar1 = QMetaObject::cast(*(QObject **)(iVar2 + 0x418aed32));
    if (iVar1 == 0) goto LAB_418a8e40;
  }
  iVar3 = *(int *)(param_1 + 4);
LAB_418a8e28:
  return *(int *)(iVar3 + 8);
}
