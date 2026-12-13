// 功能：功能未能确认。
// 名称：internalSwap
// 地址：0x5a680
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<MyQGraphicsPixmapItem>::internalSwap(QSharedPointer<MyQGraphicsPixmapItem>&) */

void __thiscall
QSharedPointer<MyQGraphicsPixmapItem>::internalSwap
          (QSharedPointer<MyQGraphicsPixmapItem> *this,QSharedPointer *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = *(undefined4 *)this;
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = uVar1;
  return;
}
