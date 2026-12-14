// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、std::__cxx11::string::reserve，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001b9254
// 地址：0x1b9254
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001b9254(string *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *local_c;

  std::__cxx11::string::string(param_1);
  std::__cxx11::string::reserve((uint)param_1);
  local_c = param_2;
  while (local_c != param_3) {
    pcVar1 = local_c + 1;
    if (*local_c == '\r') {
      if ((pcVar1 != param_3) && (*pcVar1 == '\n')) {
        pcVar1 = local_c + 2;
      }
      local_c = pcVar1;
      std::__cxx11::string::operator+=(param_1,'\n');
    }
    else {
      std::__cxx11::string::operator+=(param_1,*local_c);
      local_c = pcVar1;
    }
  }
  return param_1;
}
