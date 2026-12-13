// 功能：构造 QLatin1String 对象。
// 名称：QLatin1String
// 地址：0x3f1c2
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QLatin1String::QLatin1String(char const*) */

QLatin1String * __thiscall QLatin1String::QLatin1String(QLatin1String *this,char *param_1)

{
  size_t sVar1;

  sVar1 = 0;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
  }
  *(size_t *)this = sVar1;
  *(char **)(this + 4) = param_1;
  return this;
}
