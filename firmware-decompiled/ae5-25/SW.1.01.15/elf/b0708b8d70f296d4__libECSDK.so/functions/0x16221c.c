// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DNSTypeName、LogMsgWithLevel、s、DomainNameHashValue、AuthGroupForName，使用字符串 "LocalRecordRmvEventsForQuestion: ERROR m->Cur…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0016221c
// 地址：0x16221c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0016221c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x138);
  if (iVar4 != 0) {
    uVar1 = DNSTypeName(*(undefined2 *)(iVar4 + 0x234));
    LogMsgWithLevel(0,
                    "LocalRecordRmvEventsForQuestion: ERROR m->CurrentQuestion already set: %##s (%s)"
                    ,iVar4 + 0x134,uVar1);
  }
  for (piVar3 = *(int **)(param_1 + 0x134); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if ((int *)param_2 == piVar3) {
      if (mDNS_LoggingEnabled == 0) {
        return 1;
      }
      uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      LogMsgWithLevel(3,"LocalRecordRmvEventsForQuestion: New Question %##s (%s)",param_2 + 0x134,
                      uVar1);
      return 1;
    }
  }
  iVar5 = param_2 + 0x134;
  *(int *)(param_1 + 0x138) = param_2;
  uVar2 = DomainNameHashValue(iVar5);
  iVar4 = AuthGroupForName(param_1 + 0x10f4,uVar2 % 499,*(undefined4 *)(param_2 + 4),iVar5);
  if (iVar4 != 0) {
    for (piVar3 = *(int **)(iVar4 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if ((((piVar3[0x1e] == 2) && ((*(byte *)(piVar3 + 1) & 0x32) != 0)) &&
          (*(ushort *)((int)piVar3 + 6) == 0x1c || (*(ushort *)((int)piVar3 + 6) & 0xfffb) == 1)) &&
         (iVar4 = LocalOnlyRecordAnswersQuestion(piVar3,param_2), iVar4 != 0)) {
        if (mDNS_LoggingEnabled != 0) {
          uVar1 = GetRRDisplayString_rdb(piVar3 + 1,piVar3[9] + 4,param_1 + 0x37);
          LogMsgWithLevel(3,
                          "LocalRecordRmvEventsForQuestion: Delivering possible Rmv events with record %s"
                          ,uVar1);
        }
        if ((*(int *)(param_2 + 0x20) == 0) || (*(char *)(param_2 + 0xb8) == '\0')) {
          uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
          LogMsgWithLevel(0,
                          "LocalRecordRmvEventsForQuestion: ERROR!! CurrentAnswers or LOAddressAnswers is zero %p %##s (%s) CurrentAnswers %d, LOAddressAnswers %d"
                          ,param_2,iVar5,uVar1,*(undefined4 *)(param_2 + 0x20),
                          *(undefined1 *)(param_2 + 0xb8));
        }
        else {
          FUN_00161d98(param_1,piVar3,0);
          if (param_2 != *(int *)(param_1 + 0x138)) {
            *(undefined4 *)(param_1 + 0x138) = 0;
            return 0;
          }
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  return 1;
}
