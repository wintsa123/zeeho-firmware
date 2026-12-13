// 功能：stringbuf：执行赋值操作。
// 名称：operator=
// 地址：0x41cc6784
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringbuf::TEMPNAMEPLACEHOLDERVALUE(std::stringbuf&&) */

stringbuf * __thiscall std::stringbuf::operator=(stringbuf *this,stringbuf *param_1)

{
  locale alStack_20 [4];
  locale alStack_1c [4];

  streambuf::operator=((streambuf *)this,(streambuf *)param_1);
  locale::locale(alStack_20,(locale *)(param_1 + 0x1c));
  locale::locale(alStack_1c,(locale *)(this + 0x1c));
  (**(code **)(*(int *)this + 8))(this,alStack_20);
  locale::operator=((locale *)(this + 0x1c),alStack_20);
  locale::~locale(alStack_1c);
  locale::~locale(alStack_20);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  std::string::swap((string *)(this + 0x24),(string *)(param_1 + 0x24));
  _M_sync(param_1,*(char **)(param_1 + 0x24),0,0);
  return this;
}
