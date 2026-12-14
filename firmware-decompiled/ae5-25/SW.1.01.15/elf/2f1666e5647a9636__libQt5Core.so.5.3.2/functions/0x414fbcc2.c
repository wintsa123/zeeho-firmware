// 功能：实现 invalidate：处理相关业务逻辑；调用 QElapsedTimer::invalidate，读写参数对象字段，返回处理结果。
// 名称：invalidate
// 地址：0x414fbcc2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::invalidate() */

void __thiscall QElapsedTimer::invalidate(QElapsedTimer *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0x80000000;
  return;
}
