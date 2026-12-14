// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a9454、QMetaObject::cast、QFrame::frameShape、QMetaObject::className、qstrcmp，使用字符串 "QTipLabel"，根据条件分支处理，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_418a9a24
// 地址：0x418a9a24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a9a24(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  QFrame *this;
  char *pcVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;

  piVar1 = (int *)FUN_418a9454();
  iVar2 = QMetaObject::cast((QObject *)&QAbstractSpinBox::staticMetaObject);
  if (iVar2 == 0) {
    iVar2 = QMetaObject::cast((QObject *)&QComboBox::staticMetaObject);
    if (iVar2 == 0) {
      iVar2 = QMetaObject::cast((QObject *)&QMenu::staticMetaObject);
      if (iVar2 == 0) {
        iVar2 = QMetaObject::cast((QObject *)&QMenuBar::staticMetaObject);
        if (iVar2 == 0) {
          this = (QFrame *)QMetaObject::cast((QObject *)&QFrame::staticMetaObject);
          if ((this != (QFrame *)0x0) && (iVar2 = QFrame::frameShape(this), iVar2 == 0)) {
            return;
          }
          (**(code **)*param_2)(param_2);
          pcVar3 = (char *)QMetaObject::className();
          iVar2 = qstrcmp(pcVar3,"QTipLabel");
          if (iVar2 == 0) {
            UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x70);
            uVar4 = 0x45;
          }
          else {
            UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x70);
            uVar4 = 5;
          }
        }
        else {
          uVar4 = 0x21;
          UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x70);
        }
      }
      else {
        uVar4 = 0x1e;
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x70);
      }
    }
    else {
      uVar4 = 7;
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x70);
    }
  }
  else {
    uVar4 = 6;
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x70);
  }
                    /* WARNING: Could not recover jumptable at 0x418a9a5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar1,uVar4,0,param_2);
  return;
}
