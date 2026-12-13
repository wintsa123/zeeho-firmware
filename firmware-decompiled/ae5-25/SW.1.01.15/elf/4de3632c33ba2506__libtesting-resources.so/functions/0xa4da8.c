// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、posix::GetEnv 的调用。
// 名称：Int32FromGTestEnv
// 地址：0xa4da8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Int32FromGTestEnv(char const*, int) */

int testing::internal::Int32FromGTestEnv(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  Message *pMVar3;
  int iVar4;
  int local_58;
  char *local_54;
  int local_50;
  string asStack_4c [24];
  Message aMStack_34 [4];
  string asStack_30 [24];
  Message aMStack_18 [4];
  char *local_14;

  local_58 = param_2;
  local_54 = param_1;
  FUN_000a4a84(asStack_4c,param_1);
  pcVar2 = (char *)std::__cxx11::string::c_str();
  local_14 = (char *)posix::GetEnv(pcVar2);
  if (local_14 == (char *)0x0) {
    iVar4 = local_58;
  }
  else {
    local_50 = local_58;
    Message::Message(aMStack_34);
    pMVar3 = Message::operator<<(aMStack_34,"Environment variable ");
    pMVar3 = Message::operator<<(pMVar3,asStack_4c);
    cVar1 = ParseInt32(pMVar3,local_14,&local_50);
    Message::~Message(aMStack_34);
    if (cVar1 == '\x01') {
      iVar4 = local_50;
    }
    else {
      Message::Message(aMStack_18);
      Message::operator<<(aMStack_18,&local_58);
      Message::GetString_abi_cxx11_();
      pcVar2 = (char *)std::__cxx11::string::c_str();
      printf("The default value %s is used.\n",pcVar2);
      std::__cxx11::string::~string(asStack_30);
      Message::~Message(aMStack_18);
      fflush(stdout);
      iVar4 = local_58;
    }
  }
  std::__cxx11::string::~string(asStack_4c);
  return iVar4;
}
