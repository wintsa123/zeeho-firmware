// 功能：实现 coordinateOffset：处理相关业务逻辑；调用 QPaintEngine::coordinateOffset，读写参数对象字段，返回处理结果。
// 名称：coordinateOffset
// 地址：0x41b79e0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::coordinateOffset() const */

void __thiscall QPaintEngine::coordinateOffset(QPaintEngine *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  return;
}
