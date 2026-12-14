// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 LogMsgWithLevel、DNSTypeName、s、MakeNegativeCacheRecord、AnswerCurrentQuestionWithResourceRecord，使用字符串 "GenerateNegativeResponse: ERROR!! CurrentQues…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00162b94
// 地址：0x162b94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00162b94(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;

  iVar2 = *(int *)(param_1 + 0x138);
  if (iVar2 == 0) {
    LogMsgWithLevel(0,"GenerateNegativeResponse: ERROR!! CurrentQuestion not set");
    return;
  }
  uVar3 = *(undefined2 *)(iVar2 + 0x234);
  if (mDNS_LoggingEnabled != 0) {
    uVar1 = DNSTypeName(uVar3);
    LogMsgWithLevel(3,
                    "GenerateNegativeResponse: Generating negative response for question %##s (%s)",
                    iVar2 + 0x134,uVar1);
    uVar3 = *(undefined2 *)(iVar2 + 0x234);
  }
  MakeNegativeCacheRecord
            (param_1,param_1 + 0x7c5c,iVar2 + 0x134,*(undefined4 *)(iVar2 + 4),uVar3,
             *(undefined2 *)(iVar2 + 0x236),0x3c,0,0);
  AnswerCurrentQuestionWithResourceRecord(param_1,param_1 + 0x7c5c,2);
  if (iVar2 == *(int *)(param_1 + 0x138)) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  *(undefined1 *)(param_1 + 0x7c60) = 0;
  return;
}
