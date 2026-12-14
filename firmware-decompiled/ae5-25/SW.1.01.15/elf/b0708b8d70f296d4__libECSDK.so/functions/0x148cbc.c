// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、mDNSRandom、__aeabi_idiv，使用字符串 "SetRecordRetry retry in %d ms for %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00148cbc
// 地址：0x148cbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00148cbc(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_2 + 0xe4);
  *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_1 + 0xdc);
  iVar5 = mDNSPlatformOneSecond;
  if ((iVar6 == 0) || (4 < *(byte *)(param_2 + 0x140))) {
    *(undefined4 *)(param_2 + 0xe4) = 0;
    iVar6 = *(int *)(param_2 + 0xb4) * 3;
    iVar7 = iVar6;
    if (iVar6 < iVar5) {
      *(int *)(param_2 + 0xb4) = iVar5;
      iVar7 = iVar5;
    }
    if (iVar5 <= iVar6) {
      *(int *)(param_2 + 0xb4) = iVar7;
    }
    if (iVar5 * 900 < iVar7) {
      *(int *)(param_2 + 0xb4) = iVar5 * 900;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar3 = *(undefined4 *)(param_2 + 0xb4);
      uVar2 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(3,"SetRecordRetry retry in %d ms for %s",uVar3,uVar2);
      return;
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0xdc);
    iVar1 = mDNSPlatformOneSecond * 300;
    *(byte *)(param_2 + 0x140) = *(byte *)(param_2 + 0x140) + 1;
    iVar7 = iVar6 - iVar7;
    if (iVar1 < iVar7) {
      iVar7 = iVar7 / 10;
      if (param_3 == 0) {
        param_3 = mDNSRandom(iVar7);
        iVar1 = mDNSPlatformOneSecond * 300;
        iVar5 = mDNSPlatformOneSecond;
      }
      param_3 = param_3 + iVar7 * 7;
      if (iVar1 < param_3) {
        iVar1 = param_3;
      }
      *(int *)(param_2 + 0xb4) = iVar1;
      if (mDNS_LoggingEnabled != 0) {
        uVar2 = __aeabi_idiv(iVar1,iVar5);
        uVar3 = __aeabi_idiv(*(int *)(param_2 + 0xe4) - *(int *)(param_1 + 0xdc),iVar5);
        uVar4 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"SetRecordRetry refresh in %d of %d for %s",uVar2,uVar3,uVar4);
      }
    }
    else {
      *(int *)(param_2 + 0xb4) = iVar1;
      if (mDNS_LoggingEnabled != 0) {
        uVar2 = __aeabi_idiv(iVar1,iVar5);
        uVar3 = __aeabi_idiv(iVar6 - *(int *)(param_1 + 0xdc),iVar5);
        uVar4 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"SetRecordRetry clamping to min refresh in %d of %d for %s",uVar2,uVar3,
                        uVar4);
      }
    }
  }
  return;
}
