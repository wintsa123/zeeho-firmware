// 功能：功能未能确认；可见对 testing::Message::Message、testing::TestPartResult::file_name 的调用。
// 名称：FUN_000ac394
// 地址：0xac394
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac394(undefined4 param_1,TestPartResult *param_2)

{
  char *pcVar1;
  int iVar2;
  Message *pMVar3;
  undefined4 uVar4;
  Message aMStack_34 [4];
  internal aiStack_30 [24];
  char *local_18;
  char *local_14 [2];

  testing::Message::Message(aMStack_34);
  pcVar1 = (char *)testing::TestPartResult::file_name();
  iVar2 = testing::TestPartResult::line_number(param_2);
  testing::internal::FormatFileLocation_abi_cxx11_(aiStack_30,pcVar1,iVar2);
  pMVar3 = testing::Message::operator<<(aMStack_34,(string *)aiStack_30);
  pMVar3 = testing::Message::operator<<(pMVar3," ");
  uVar4 = testing::TestPartResult::type(param_2);
  local_18 = (char *)FUN_000ac340(uVar4);
  pMVar3 = testing::Message::operator<<(pMVar3,&local_18);
  local_14[0] = (char *)testing::TestPartResult::message();
  testing::Message::operator<<(pMVar3,local_14);
  testing::Message::GetString_abi_cxx11_();
  std::__cxx11::string::~string((string *)aiStack_30);
  testing::Message::~Message(aMStack_34);
  return param_1;
}
