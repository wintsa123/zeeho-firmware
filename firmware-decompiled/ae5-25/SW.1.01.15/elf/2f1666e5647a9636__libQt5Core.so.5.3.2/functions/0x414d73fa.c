// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7c6a、QObject::property、QVariant::userType、QVariant::~QVariant、QMetaObject::indexOfProperty，使用字符串 "QPropertyAnimation: you\'re trying to animate…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_414d73fa
// 地址：0x414d73fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d73fa(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  QMetaObject *this;
  int iVar3;
  char *pcVar4;
  Data *pDVar5;
  Data *pDVar6;
  Data *pDVar7;
  Data *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  iVar1 = FUN_414d7c6a(param_1 + 0xc0);
  if ((iVar1 == 0) || (*(int *)(*(int *)(param_1 + 0xd4) + 4) == 0)) {
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  }
  else {
    QObject::property((char *)&local_38);
    uVar2 = QVariant::userType((QVariant *)&local_38);
    *(undefined4 *)(param_1 + 0xcc) = uVar2;
    QVariant::~QVariant((QVariant *)&local_38);
    this = (QMetaObject *)(**(code **)**(undefined4 **)(param_1 + 200))();
    uVar2 = QMetaObject::indexOfProperty
                      (this,(char *)(*(int *)(*(int *)(param_1 + 0xd4) + 0xc) +
                                    *(int *)(param_1 + 0xd4)));
    *(undefined4 *)(param_1 + 0xd0) = uVar2;
    if (*(int *)(param_1 + 0xcc) != 0) {
      FUN_414d60a4(param_1);
    }
    if (*(int *)(param_1 + 0xd0) == -1) {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      QObject::dynamicPropertyNames();
      pDVar6 = local_38;
      pDVar7 = local_38 + *(int *)(local_38 + 8) * 4 + 0x10;
      pDVar5 = local_38 + *(int *)(local_38 + 0xc) * 4 + 0x10;
      do {
        if (pDVar7 == pDVar5) {
          iVar1 = 0;
          break;
        }
        iVar1 = FUN_414d7b48(pDVar5 + -4,param_1 + 0xd4);
        pDVar5 = pDVar5 + -4;
      } while (iVar1 == 0);
      iVar3 = FUN_414d5546(pDVar6);
      if (iVar3 == 0) {
        iVar3 = *(int *)(local_38 + 8);
        pDVar6 = local_38 + *(int *)(local_38 + 0xc) * 4 + 0x10;
        while (local_38 + iVar3 * 4 + 0x10 != pDVar6) {
          pDVar6 = pDVar6 + -4;
          FUN_414d7bbc(pDVar6);
        }
        QListData::dispose(local_38);
      }
      if (iVar1 != 0) {
        return;
      }
      uStack_34 = 0x79;
      pcVar4 =
      "QPropertyAnimation: you\'re trying to animate a non-existing property %s of your QObject";
      iVar1 = *(int *)(*(int *)(param_1 + 0xd4) + 0xc) + *(int *)(param_1 + 0xd4);
    }
    else {
      (**(code **)**(undefined4 **)(param_1 + 200))(*(undefined4 **)(param_1 + 200));
      QMetaObject::property((int)&local_38);
      iVar1 = QMetaProperty::isWritable((QMetaProperty *)&local_38);
      if (iVar1 != 0) {
        return;
      }
      uStack_34 = 0x7b;
      pcVar4 =
      "QPropertyAnimation: you\'re trying to animate the non-writable property %s of your QObject";
      iVar1 = *(int *)(*(int *)(param_1 + 0xd4) + 0xc) + *(int *)(param_1 + 0xd4);
    }
    local_28 = "default";
    local_2c = "void QPropertyAnimationPrivate::updateMetaProperty()";
    local_30 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qpropertyanimation.cpp"
    ;
    local_38 = (Data *)0x1;
    QMessageLogger::warning((char *)&local_38,pcVar4,iVar1);
  }
  return;
}
