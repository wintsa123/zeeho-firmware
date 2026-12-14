// 功能：解析 32 位十进制整数：strtol 后检查整串消耗及 int32 溢出，失败时向 stdout 打印 WARNING 并返回 0。
// 名称：ParseInt32
// 地址：0xa4b5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ParseInt32(testing::Message const&, char const*, int*) */

undefined4 testing::internal::ParseInt32(Message *param_1,char *param_2,int *param_3)

{
  Message *pMVar1;
  undefined4 uVar2;
  char *local_60;
  Message *local_5c;
  Message aMStack_54 [4];
  Message aMStack_50 [4];
  char *local_4c;
  string asStack_48 [24];
  string asStack_30 [24];
  long local_18;
  long local_14;

  local_4c = (char *)0x0;
  local_60 = param_2;
  local_5c = param_1;
  local_18 = strtol(param_2,&local_4c,10);
  local_14 = local_18;
  if (*local_4c == '\0') {
    if ((local_18 == 0x7fffffff) || (local_18 == -0x80000000)) {
      Message::Message(aMStack_54);
      pMVar1 = Message::operator<<(aMStack_54,"WARNING: ");
      pMVar1 = Message::operator<<(pMVar1,local_5c);
      pMVar1 = Message::operator<<(pMVar1," is expected to be a 32-bit integer, but actually");
      pMVar1 = Message::operator<<(pMVar1," has value ");
      pMVar1 = Message::operator<<(pMVar1,&local_60);
      Message::operator<<(pMVar1,", which overflows.\n");
      Message::GetString_abi_cxx11_();
      uVar2 = std::__cxx11::string::c_str();
      printf("%s",uVar2);
      std::__cxx11::string::~string(asStack_30);
      fflush(stdout);
      uVar2 = 0;
      Message::~Message(aMStack_54);
    }
    else {
      *param_3 = local_18;
      uVar2 = 1;
    }
  }
  else {
    Message::Message(aMStack_50);
    pMVar1 = Message::operator<<(aMStack_50,"WARNING: ");
    pMVar1 = Message::operator<<(pMVar1,local_5c);
    pMVar1 = Message::operator<<(pMVar1," is expected to be a 32-bit integer, but actually");
    pMVar1 = Message::operator<<(pMVar1," has value \"");
    pMVar1 = Message::operator<<(pMVar1,&local_60);
    Message::operator<<(pMVar1,"\".\n");
    Message::GetString_abi_cxx11_();
    uVar2 = std::__cxx11::string::c_str();
    printf("%s",uVar2);
    std::__cxx11::string::~string(asStack_48);
    fflush(stdout);
    uVar2 = 0;
    Message::~Message(aMStack_50);
  }
  return uVar2;
}
