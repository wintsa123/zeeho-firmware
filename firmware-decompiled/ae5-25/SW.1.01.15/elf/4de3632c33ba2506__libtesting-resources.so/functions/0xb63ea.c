// 功能：解析 "--name=value" 形式整数标志，调用 ParseInt32 校验并写回目标 int，失败返回 false。
// 名称：ParseFlag
// 地址：0xb63ea
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ParseFlag(char const*, char const*, int*) */

undefined4 testing::internal::ParseFlag(char *param_1,char *param_2,int *param_3)

{
  Message *pMVar1;
  undefined4 uVar2;
  char *local_20;
  char *local_1c;
  Message aMStack_18 [4];
  char *local_14;

  local_20 = param_2;
  local_1c = param_1;
  local_14 = (char *)FUN_000b62a4(param_1,param_2,0);
  if (local_14 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    Message::Message(aMStack_18);
    pMVar1 = Message::operator<<(aMStack_18,"The value of flag --");
    pMVar1 = Message::operator<<(pMVar1,&local_20);
    uVar2 = ParseInt32(pMVar1,local_14,param_3);
    Message::~Message(aMStack_18);
  }
  return uVar2;
}
