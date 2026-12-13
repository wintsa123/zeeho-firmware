// 功能：析构 codecvt_byname 对象。
// 名称：~codecvt_byname
// 地址：0x271550
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt_byname<wchar_t, char, __mbstate_t>::~codecvt_byname() */

codecvt_byname<wchar_t,char,__mbstate_t> * __thiscall
std::codecvt_byname<wchar_t,char,__mbstate_t>::~codecvt_byname
          (codecvt_byname<wchar_t,char,__mbstate_t> *this)

{
  *(undefined ***)this = &PTR__codecvt_byname_00328050;
  codecvt<wchar_t,char,__mbstate_t>::~codecvt((codecvt<wchar_t,char,__mbstate_t> *)this);
  operator_delete(this);
  return this;
}
