// 功能：实现 setp：处理相关业务逻辑；调用 std::streambuf::setp，读写参数对象字段，返回处理结果。
// 名称：setp
// 地址：0x41d08ba4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::setp(char*, char*) */

void __thiscall std::streambuf::setp(streambuf *this,char *param_1,char *param_2)

{
  *(char **)(this + 0x10) = param_1;
  *(char **)(this + 0x14) = param_1;
  *(char **)(this + 0x18) = param_2;
  return;
}
