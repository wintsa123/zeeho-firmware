// 功能：析构 QObjectPrivate 对象。
// 名称：~QObjectPrivate
// 地址：0x415ad0c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::~QObjectPrivate() */

QObjectPrivate * __thiscall QObjectPrivate::~QObjectPrivate(QObjectPrivate *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;

  *(undefined ***)this = &PTR__QObjectPrivate_41787b9c;
  if ((*(int *)(this + 0x1c) != 0) && (*(int *)(*(int *)(*(int *)(this + 0x1c) + 0xc) + 4) != 0)) {
    piVar1 = *(int **)(*(int *)(this + 0x20) + 0x28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined4 *)(this + 4));
    }
    for (iVar4 = 0; iVar3 = *(int *)(*(int *)(this + 0x1c) + 0xc), iVar4 < *(int *)(iVar3 + 4);
        iVar4 = iVar4 + 1) {
      QAbstractEventDispatcherPrivate::releaseTimerId
                (*(int *)(iVar3 + iVar4 * 4 + *(int *)(iVar3 + 0xc)));
    }
  }
  if (*(int *)(this + 0x14) != 0) {
    QCoreApplication::removePostedEvents(*(QObject **)(this + 4),0);
  }
  FUN_414dfc98(*(undefined4 *)(this + 0x20));
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,*(undefined4 *)(this + 4));
  }
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    iVar3 = **(int **)(this + 0x1c);
    iVar4 = *(int *)(iVar3 + 4);
    iVar5 = *(int *)(iVar3 + 0xc);
    piVar1 = (int *)(iVar5 + iVar3);
    while ((int *)(iVar3 + iVar5 + iVar4 * 4) != piVar1) {
      piVar6 = piVar1 + 1;
      piVar2 = (int *)*piVar1;
      piVar1 = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  pvVar7 = *(void **)(this + 0x1c);
  if (pvVar7 != (void *)0x0) {
    FUN_415aec4c(pvVar7);
    operator_delete(pvVar7);
  }
  QObjectData::~QObjectData((QObjectData *)this);
  return this;
}
