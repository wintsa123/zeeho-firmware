// 功能：实现 activate：处理相关业务逻辑；调用 QAction::activate、hovered、QtSharedPointer::ExternalRefCountData::getAndRef、setChecked、FUN_4186e0fe，操作全局量 LAB_4186da7a、LAB_4186da8c，根据条件分支处理，读写参数对象字段。
// 名称：activate
// 地址：0x4186da20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::activate(QAction::ActionEvent) */

void __thiscall QAction::activate(QAction *this,int param_2)

{
  QActionGroup *pQVar1;
  int iVar2;
  QAction *pQVar3;
  int iVar4;
  QAction *local_18;
  QAction *local_14;

  local_18 = this;
  local_14 = (QAction *)param_2;
  if (param_2 != 0) {
    if (param_2 == 1) {
      hovered(this);
      return;
    }
    return;
  }
  iVar4 = *(int *)(this + 4);
  local_18 = (QAction *)QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this);
  local_14 = this;
  if ((int)((uint)*(byte *)(iVar4 + 0x80) << 0x1b) < 0) {
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x80) << 0x1a)) {
LAB_4186da7a:
      setChecked(this,SUB41(((*(byte *)(iVar4 + 0x80) ^ 0x20) & 0x3f) >> 5,0));
      goto LAB_4186da8c;
    }
    pQVar1 = (QActionGroup *)FUN_4186e0fe(iVar4 + 0x40);
    if ((pQVar1 == (QActionGroup *)0x0) || (iVar2 = QActionGroup::isExclusive(pQVar1), iVar2 == 0))
    goto LAB_4186da7a;
    pQVar1 = (QActionGroup *)FUN_4186e0fe(iVar4 + 0x40);
    pQVar3 = (QAction *)QActionGroup::checkedAction(pQVar1);
    if (this != pQVar3) goto LAB_4186da7a;
    if (((local_18 == (QAction *)0x0) || (*(int *)(local_18 + 4) == 0)) ||
       (local_14 == (QAction *)0x0)) goto LAB_4186da70;
  }
  else {
LAB_4186da8c:
    if (((local_18 == (QAction *)0x0) || (*(int *)(local_18 + 4) == 0)) ||
       (local_14 == (QAction *)0x0)) goto LAB_4186da70;
    pQVar3 = this;
  }
  triggered(SUB41(pQVar3,0));
LAB_4186da70:
  FUN_4186e0e4(&local_18);
  return;
}
