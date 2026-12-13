// 功能：QGraphicsRotation：设置 Origin。
// 名称：setOrigin
// 地址：0x41976990
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRotation::setOrigin(QVector3D const&) */

void __thiscall QGraphicsRotation::setOrigin(QGraphicsRotation *this,QVector3D *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  iVar1 = FUN_41976e4a((undefined4 *)(iVar4 + 0x44));
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar3 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar4 + 0x48) = uVar2;
    *(undefined4 *)(iVar4 + 0x4c) = uVar3;
    QGraphicsTransform::update((QGraphicsTransform *)this);
    QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
    return;
  }
  return;
}
