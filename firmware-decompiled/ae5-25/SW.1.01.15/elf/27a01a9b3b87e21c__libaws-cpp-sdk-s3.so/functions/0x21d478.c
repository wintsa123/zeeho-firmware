// 功能：功能未能确认；可见对 Aws::Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：FUN_0021d478
// 地址：0x21d478
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0021d478(undefined4 param_1,AWSError *param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_dc [200];
  int *local_14;

  local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_dc);
    poVar3 = std::operator<<((ostream *)aoStack_dc,"S3 Errors received, ");
    Aws::Client::operator<<(poVar3,param_2);
    (**(code **)(*local_14 + 0x14))(local_14,6,"SelectObjectContentHandler",aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
  return;
}
