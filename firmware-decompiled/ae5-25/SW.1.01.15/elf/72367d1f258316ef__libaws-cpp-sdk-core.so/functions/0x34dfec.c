// 功能：UUID 字节区间转十六进制：遍历 [param_3,param_4) 的每个字节，拆成高/低两个十六进制字符依次 push_back 到目标字符串。
// 名称：FUN_0034dfec
// 地址：0x34dfec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0034dfec(char param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint local_c;

  for (local_c = param_3; local_c < param_4; local_c = local_c + 1) {
    std::__cxx11::string::push_back(param_1);
    std::__cxx11::string::push_back(param_1);
  }
  return;
}
