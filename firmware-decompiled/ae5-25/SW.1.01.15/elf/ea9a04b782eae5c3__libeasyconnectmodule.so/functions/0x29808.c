// 功能：从 C 字符串构造 std::string 的辅助函数：空指针时结束指针取 -1，否则按 strlen 求末尾，再交给 __cxx11::string::_M_construct 构造（SSO/堆分配）。
// 名称：FUN_00029808
// 地址：0x29808
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

int * FUN_00029808(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;

  *param_1 = (int)(param_1 + 2);
  if (param_2 == (char *)0x0) {
    pcVar2 = (char *)0xffffffff;
  }
  else {
    sVar1 = strlen(param_2);
    pcVar2 = param_2 + sVar1;
  }
  std::__cxx11::string::_M_construct<char_const*>(param_1,param_2,pcVar2,0,param_4);
  return param_1;
}
