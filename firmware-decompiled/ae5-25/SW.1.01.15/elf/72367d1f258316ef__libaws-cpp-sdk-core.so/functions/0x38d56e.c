// 功能：从 OpenSSL ERR_get_error 取最新错误码并用 ERR_error_string_n 转成文本，写入 AWS 错误日志。
// 名称：LogErrors
// 地址：0x38d56e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::LogErrors(char const*) */

void Aws::Utils::Crypto::LogErrors(char *param_1)

{
  bool bVar1;
  int iVar2;
  ostringstream aoStack_1e0 [200];
  char acStack_118 [256];
  int *local_18;
  ulong local_14;

  local_14 = ERR_get_error();
  ERR_error_string_n(local_14,acStack_118,0x100);
  local_18 = (int *)Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1e0);
    std::operator<<((ostream *)aoStack_1e0,acStack_118);
    (**(code **)(*local_18 + 0x14))(local_18,2,param_1,aoStack_1e0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1e0);
  }
  return;
}
