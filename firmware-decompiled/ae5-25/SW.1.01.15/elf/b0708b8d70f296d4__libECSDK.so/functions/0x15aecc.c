// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNSRandom、__aeabi_uidivmod、__aeabi_uidiv、FUN_0015ad5c、GetRRDisplayString_rdb，使用字符串 "mDNS_Reconfirm_internal:%6ld ticks to go for …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015aecc
// 地址：0x15aecc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0015aecc(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0xdc);
  uVar6 = mDNSPlatformOneSecond * 5;
  if ((uint)(mDNSPlatformOneSecond * 5) < param_3) {
    uVar6 = param_3;
  }
  if (0xfffffff < uVar6) {
    uVar6 = 0x10000000;
  }
  iVar4 = *(int *)(param_2 + 0xc) * mDNSPlatformOneSecond + *(int *)(param_2 + 0x30);
  lVar1 = (ulonglong)(uVar6 << 2) * 0xaaaaaaab;
  iVar7 = iVar4 - iVar5;
  if ((int)((uVar6 << 2) / 3) < iVar7) {
    iVar2 = *(int *)(param_1 + 0x10c);
    iVar7 = mDNSPlatformOneSecond;
    if (iVar2 == 0) {
      iVar2 = mDNSRandom(0x3fffffff,iVar4,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_4);
      iVar7 = mDNSPlatformOneSecond;
      iVar2 = iVar2 + 1;
      iVar5 = *(int *)(param_1 + 0xdc);
      *(int *)(param_1 + 0x10c) = iVar2;
    }
    __aeabi_uidivmod(iVar2,uVar6 / 3 + 1);
    *(uint *)(param_2 + 0x30) = (uVar6 + extraout_r1) * -3 + iVar5;
    uVar3 = __aeabi_uidiv(iVar7 + -1 + (uVar6 + extraout_r1) * 4,iVar7);
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    FUN_0015ad5c(param_1,param_2);
    iVar7 = (mDNSPlatformOneSecond * *(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x30)) -
            *(int *)(param_1 + 0xdc);
  }
  uVar3 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
  debugf_("mDNS_Reconfirm_internal:%6ld ticks to go for %s %p",iVar7,uVar3,
          *(undefined4 *)(param_2 + 0x40));
  return 0;
}
