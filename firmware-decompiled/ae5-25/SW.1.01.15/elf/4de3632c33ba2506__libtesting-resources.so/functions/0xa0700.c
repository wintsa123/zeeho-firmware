// 功能：把 wait 状态格式化为描述文本：退出码、终止信号及 core dumped 标记。
// 名称：FUN_000a0700
// 地址：0xa0700
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0700(undefined4 param_1,uint param_2)

{
  Message *pMVar1;
  Message aMStack_14 [4];
  uint local_10;
  uint local_c;

  testing::Message::Message(aMStack_14);
  if ((param_2 & 0x7f) == 0) {
    pMVar1 = testing::Message::operator<<(aMStack_14,"Exited with exit status ");
    local_10 = param_2 >> 8 & 0xff;
    testing::Message::operator<<(pMVar1,(int *)&local_10);
  }
  else if ('\0' < (char)(((byte)param_2 & 0x7f) + 1) >> 1) {
    pMVar1 = testing::Message::operator<<(aMStack_14,"Terminated by signal ");
    local_c = param_2 & 0x7f;
    testing::Message::operator<<(pMVar1,(int *)&local_c);
  }
  if ((param_2 & 0x80) != 0) {
    testing::Message::operator<<(aMStack_14," (core dumped)");
  }
  testing::Message::GetString_abi_cxx11_();
  testing::Message::~Message(aMStack_14);
  return param_1;
}
