// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// 名称：FUN_00159f8c
// 地址：0x159f8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00159f8c(int param_1,undefined2 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar3 = *(int *)(param_1 + 0x1fdc) + 1;
  *(int *)(param_1 + 0x1fd8) = *(int *)(param_1 + 0xdc);
  *(uint *)(param_1 + 0x1fdc) = uVar3;
  if (0xe < uVar3) {
    iVar2 = mDNSPlatformOneSecond * 5 + *(int *)(param_1 + 0xdc);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 0x1fe0) = iVar2;
    uVar4 = *param_3;
    uVar1 = DNSTypeName(*param_2);
    LogMsgWithLevel(0,"Excessive name conflicts (%lu) for %##s (%s); rate limiting in effect",uVar3,
                    uVar4,uVar1);
  }
  return;
}
