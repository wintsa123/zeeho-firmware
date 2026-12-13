// 功能：通过过程链接表转发对 QSharedPointer::internalSwap 的调用。
// 名称：internalSwap
// 地址：0x476cc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<MyQGraphicsPixmapItem>::internalSwap
          (QSharedPointer<MyQGraphicsPixmapItem> *this,QSharedPointer *param_1)

{
  internalSwap(this,param_1);
  return;
}
