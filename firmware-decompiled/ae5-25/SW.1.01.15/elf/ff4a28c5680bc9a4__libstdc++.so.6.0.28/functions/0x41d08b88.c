// 功能：功能未能确认；可见将 param_1 写入 this 偏移 4 处的操作。
// 名称：setg
// 地址：0x41d08b88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::setg(char*, char*, char*) */

void __thiscall std::streambuf::setg(streambuf *this,char *param_1,char *param_2,char *param_3)

{
  *(char **)(this + 4) = param_1;
  *(char **)(this + 8) = param_2;
  *(char **)(this + 0xc) = param_3;
  return;
}
