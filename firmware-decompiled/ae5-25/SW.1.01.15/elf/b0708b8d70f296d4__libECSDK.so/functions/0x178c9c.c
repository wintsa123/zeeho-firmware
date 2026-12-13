// 功能：析构 Exception 对象。
// 名称：~Exception
// 地址：0x178c9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Exception::~Exception() */

Exception * __thiscall Json::Exception::~Exception(Exception *this)

{
  *(undefined ***)this = &PTR__Exception_00322890;
  if (*(Exception **)(this + 4) != this + 0xc) {
    operator_delete(*(Exception **)(this + 4));
  }
  std::exception::~exception((exception *)this);
  return this;
}
