// 功能：构造 TlsContextOptions 对象。
// 名称：TlsContextOptions
// 地址：0x3ffd9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::TlsContextOptions(Aws::Crt::Io::TlsContextOptions&&) */

TlsContextOptions * __thiscall
Aws::Crt::Io::TlsContextOptions::TlsContextOptions
          (TlsContextOptions *this,TlsContextOptions *param_1)

{
  *(undefined ***)this = &PTR__TlsContextOptions_00660724;
  memcpy(this + 4,param_1 + 4,0x54);
  this[0x58] = param_1[0x58];
  memset(param_1 + 4,0,0x54);
  param_1[0x58] = (TlsContextOptions)0x0;
  return this;
}
