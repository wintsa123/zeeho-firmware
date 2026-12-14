// 功能：读取 /proc/<pid>/stat 并解析第 19 个字段得到当前进程线程数。
// 名称：GetThreadCount
// 地址：0xa41e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetThreadCount() */

undefined4 testing::internal::GetThreadCount(void)

{
  Message *pMVar1;
  undefined4 uVar2;
  string asStack_30 [24];
  Message aMStack_18 [4];
  __pid_t local_14 [2];

  Message::Message(aMStack_18);
  pMVar1 = Message::operator<<(aMStack_18,"/proc/");
  local_14[0] = getpid();
  pMVar1 = Message::operator<<(pMVar1,local_14);
  Message::operator<<(pMVar1,"/stat");
  Message::GetString_abi_cxx11_();
  Message::~Message(aMStack_18);
  uVar2 = FUN_000b6f38(asStack_30,0x13);
  std::__cxx11::string::~string(asStack_30);
  return uVar2;
}
