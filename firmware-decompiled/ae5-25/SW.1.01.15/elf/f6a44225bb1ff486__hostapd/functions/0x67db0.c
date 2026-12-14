// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_00067478、FUN_0006748a、FUN_00067498、FUN_0005bba0，使用字符串 "DDP: AES-SIV AD[0]"，并访问全局量 LAB_00067f10，根据条件分支处理。
// 名称：FUN_00067db0
// 地址：0x67db0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00067db0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar1 = FUN_00033cfc(*(int *)(*(int *)(param_1 + 0xc) + 0xc) * 2 + 0x17);
  if (iVar1 == 0) {
LAB_00067f10:
    iVar3 = 0;
  }
  else {
    FUN_00067478(iVar1,0x1016);
    FUN_00067478(iVar1,1);
    FUN_0006748a(iVar1,*(undefined1 *)(param_1 + 0xa98));
    FUN_00067478(iVar1,0x1019);
    FUN_00067478(iVar1,1);
    FUN_0006748a(iVar1,*(undefined1 *)(param_1 + 8));
    FUN_00067478(iVar1,0x1022);
    FUN_00067478(iVar1,*(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc));
    FUN_00067498(iVar1,param_1 + 0xbe,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc));
    FUN_00067478(iVar1,0x1014);
    FUN_00067478(iVar1,*(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc));
    FUN_00067498(iVar1,param_1 + 0x9e,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc));
    FUN_00067478(iVar1,0x101d);
    FUN_00067478(iVar1,1);
    FUN_0006748a(iVar1,1);
    iVar2 = FUN_0005bba0(0x11,*(int *)(iVar1 + 4) + 0x19);
    if (iVar2 == 0) goto LAB_00067f10;
    iVar3 = FUN_00033de6(iVar2,0);
    FUN_0005c0e0(iVar2,0);
    iVar4 = FUN_00033de6(iVar2,0);
    local_20 = *(int *)(iVar2 + 8) + 2;
    local_28 = 6;
    FUN_000337d8(2,"DDP: AES-SIV AD[0]");
    local_24 = iVar4 - iVar3;
    local_1c = iVar3;
    FUN_000337d8(2,"DDP: AES-SIV AD[1]",iVar3);
    FUN_00067478(iVar2,0x1004);
    FUN_00067478(iVar2,*(int *)(iVar1 + 4) + 0x10U & 0xffff);
    uVar5 = FUN_00033de6(iVar2,*(int *)(iVar1 + 4) + 0x10);
    FUN_000674b4("DPP: AES-SIV cleartext",iVar1);
    iVar4 = FUN_00076b64(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                         *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),2,&local_20,&local_28
                         ,uVar5);
    iVar3 = iVar2;
    if (-1 < iVar4) {
      FUN_000674b4("DPP: Reconfig Authentication Confirm frame attributes",iVar2);
      goto LAB_00067f02;
    }
  }
  iVar2 = 0;
  FUN_00033dac(iVar3);
LAB_00067f02:
  FUN_00033dac(iVar1);
  return iVar2;
}
