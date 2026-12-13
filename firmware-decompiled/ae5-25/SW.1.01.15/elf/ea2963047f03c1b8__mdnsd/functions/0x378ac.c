// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_000378ac
// 地址：0x378ac
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000378ac(undefined4 param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_418;
  char acStack_414 [1016];

  if (*(short *)(param_3 + 2) == 0xc) {
    iVar4 = *(int *)(param_2 + 0x2a4);
    if (param_2 == iVar4 + 0x33c) {
      if (param_4 == 0) {
        return;
      }
      uVar5 = 6;
    }
    else if (param_4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 2;
    }
    FUN_000313a0(*(int *)(param_3 + 0x20) + 4,acStack_414,0x5c);
    sVar1 = strlen(acStack_414);
    iVar2 = FUN_00036c80(0x40,sVar1 + 0xd,iVar4);
    uVar5 = FUN_000361e8(uVar5);
    *(undefined4 *)(iVar2 + 0x28) = uVar5;
    uVar5 = FUN_000361e8(0);
    *(undefined4 *)(iVar2 + 0x2c) = uVar5;
    uVar5 = FUN_000361e8(0);
    local_418 = iVar2 + 0x34;
    *(undefined4 *)(iVar2 + 0x30) = uVar5;
    FUN_0003ce20(acStack_414,&local_418);
    if (DAT_0007ad18 != 0) {
      if (param_4 == 0) {
        puVar3 = &DAT_00042374;
      }
      else {
        puVar3 = &DAT_00042370;
      }
      FUN_0003cd9c(1,"%3d: DNSServiceEnumerateDomains(%#2s) RESULT %s: %s",
                   *(undefined4 *)(iVar4 + 8),param_2 + 0x170,puVar3,acStack_414);
    }
    FUN_00035cc8(iVar4,iVar2);
  }
  return;
}
