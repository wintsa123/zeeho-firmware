// 功能：功能未能确认；可见对 locale::locale 的调用。
// 名称：pubimbue
// 地址：0x41d087f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::pubimbue(std::locale const&) */

locale * std::streambuf::pubimbue(locale *param_1)

{
  int *in_r1;
  locale *in_r2;
  locale *this;

  this = (locale *)(in_r1 + 7);
  locale::locale(param_1,this);
  if (*(code **)(*in_r1 + 8) == imbue) {
    locale::operator=(this,in_r2);
    return param_1;
  }
  (**(code **)(*in_r1 + 8))();
  locale::operator=(this,in_r2);
  return param_1;
}
