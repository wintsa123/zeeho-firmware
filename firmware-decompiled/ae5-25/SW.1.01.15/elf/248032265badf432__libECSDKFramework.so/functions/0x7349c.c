// 功能：析构 Exception 对象。
// 名称：~Exception
// 地址：0x7349c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Exception::~Exception() */

Exception * __thiscall Json::Exception::~Exception(Exception *this)

{
  *(undefined ***)this = &PTR__Exception_000a2940;
  if (*(Exception **)(this + 4) != this + 0xc) {
    operator_delete(*(Exception **)(this + 4));
  }
  std::exception::~exception((exception *)this);
  return this;
}
