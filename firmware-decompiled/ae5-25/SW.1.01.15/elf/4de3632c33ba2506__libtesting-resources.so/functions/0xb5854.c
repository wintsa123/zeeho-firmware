// 功能：功能未能确认；可见对 posix::GetEnv、Message::Message 的调用。
// 名称：Int32FromEnvOrDie
// 地址：0xb5854
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Int32FromEnvOrDie(char const*, int) */

int testing::internal::Int32FromEnvOrDie(char *param_1,int param_2)

{
  char cVar1;
  Message *pMVar2;
  char *local_24 [2];
  int local_1c;
  Message aMStack_18 [4];
  char *local_14;

  local_24[0] = param_1;
  local_14 = (char *)posix::GetEnv(param_1);
  if (local_14 != (char *)0x0) {
    Message::Message(aMStack_18);
    pMVar2 = Message::operator<<(aMStack_18,"The value of environment variable ");
    pMVar2 = Message::operator<<(pMVar2,local_24);
    cVar1 = ParseInt32(pMVar2,local_14,&local_1c);
    Message::~Message(aMStack_18);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    param_2 = local_1c;
  }
  return param_2;
}
