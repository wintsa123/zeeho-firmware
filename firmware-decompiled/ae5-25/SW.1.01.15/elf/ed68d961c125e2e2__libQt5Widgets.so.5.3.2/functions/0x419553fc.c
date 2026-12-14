// 功能：实现 depth：处理相关业务逻辑；调用 QGraphicsItemPrivate::depth、resolveDepth，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：depth
// 地址：0x419553fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::depth() const */

undefined4 __thiscall QGraphicsItemPrivate::depth(QGraphicsItemPrivate *this)

{
  if (*(int *)(this + 0x84) == -1) {
    resolveDepth(this);
  }
  return *(undefined4 *)(this + 0x84);
}
