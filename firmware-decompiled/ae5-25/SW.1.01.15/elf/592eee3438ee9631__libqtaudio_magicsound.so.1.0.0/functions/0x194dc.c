// 功能：析构 OutputPrivate 对象。
// 名称：~OutputPrivate
// 地址：0x194dc
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* OutputPrivate::~OutputPrivate() */

OutputPrivate * __thiscall OutputPrivate::~OutputPrivate(OutputPrivate *this)

{
  ~OutputPrivate(this);
  operator_delete(this,0xc);
  return this;
}
