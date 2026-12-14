// 功能：实现 platformDropData：处理相关业务逻辑；调用 QSimpleDrag::platformDropData、QDrag::mimeData，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：platformDropData
// 地址：0x41adde2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSimpleDrag::platformDropData() */

void __thiscall QSimpleDrag::platformDropData(QSimpleDrag *this)

{
  if (*(QDrag **)(this + 0x20) == (QDrag *)0x0) {
    return;
  }
  QDrag::mimeData(*(QDrag **)(this + 0x20));
  return;
}
