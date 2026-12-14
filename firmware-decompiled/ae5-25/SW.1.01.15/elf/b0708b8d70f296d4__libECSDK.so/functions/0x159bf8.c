// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNS_Lock_、LogMsgWithLevel、startLLQHandshake、mDNS_Unlock_，使用字符串 "LLQNATCallback"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00159bf8
// 地址：0x159bf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00159bf8(int param_1,int param_2)

{
  int *piVar1;

  mDNS_Lock_(param_1,"LLQNATCallback");
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"LLQNATCallback external address:port %.4a:%u, NAT result %d",param_2 + 0x18,
                    CONCAT11(*(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d)),
                    *(undefined4 *)(param_2 + 0x24));
  }
  for (piVar1 = *(int **)(param_1 + 0x130); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    while ((((piVar1[4] < 1 || (piVar1[0xe] != 0)) || (*(short *)((int)piVar1 + 0x132) == 0)) ||
           (piVar1[0x8e] == 0))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) goto mDNS_Unlock_;
    }
    startLLQHandshake(param_1,piVar1);
  }
mDNS_Unlock_:
  mDNS_Unlock_(param_1,"LLQNATCallback");
  return;
}
