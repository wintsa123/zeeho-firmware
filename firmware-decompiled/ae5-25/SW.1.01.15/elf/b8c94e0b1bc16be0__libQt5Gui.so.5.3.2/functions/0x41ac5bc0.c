// 功能：通过过程链接表转发对 QBackingStore::flush 的调用。
// 名称：flush
// 地址：0x41ac5bc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QBackingStore::flush(QBackingStore *this,QRegion *param_1,QWindow *param_2,QPoint *param_3)

{
  flush(this,param_1,param_2,param_3);
  return;
}
