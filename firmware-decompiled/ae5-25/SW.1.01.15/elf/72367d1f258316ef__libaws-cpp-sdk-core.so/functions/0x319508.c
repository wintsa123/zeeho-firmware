// 功能：功能未能确认；可见对 get_aws_allocator、aws_fatal_assert 的调用。
// 名称：InitializeCrt
// 地址：0x319508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::InitializeCrt() */

void Aws::InitializeCrt(void)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_e8 [200];
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  aws_allocator *local_18;
  int *local_14;

  local_18 = (aws_allocator *)get_aws_allocator();
  DAT_00688248 = New<Aws::Crt::ApiHandle,aws_allocator*>("GlobalEnumOverflowContainer",&local_18);
  if (DAT_00688248 == (ApiHandle *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("g_apiHandle",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/Globals.cpp"
                     ,0x33);
  }
  Crt::ApiHandle::GetCrtVersion();
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e8);
    poVar3 = std::operator<<((ostream *)aoStack_e8,"Initialized AWS-CRT-CPP with version ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_20);
    poVar3 = std::operator<<(poVar3,".");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_1e);
    poVar3 = std::operator<<(poVar3,".");
    std::ostream::operator<<(poVar3,local_1c);
    (**(code **)(*local_14 + 0x14))(local_14,4,"GlobalEnumOverflowContainer",aoStack_e8);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
  }
  return;
}
