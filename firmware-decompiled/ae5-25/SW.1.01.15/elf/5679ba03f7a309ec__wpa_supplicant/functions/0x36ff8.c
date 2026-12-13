// 功能：功能未能确认；函数体调用了 FUN_00020e90、FUN_000366cc。
// 名称：FUN_00036ff8
// 地址：0x36ff8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00036ff8(int param_1)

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

  iVar1 = FUN_00020e90(*(int *)(*(int *)(param_1 + 0xc) + 0xc) * 2 + 0x17);
  if (iVar1 == 0) {
LAB_00037158:
    iVar3 = 0;
  }
  else {
    FUN_000366cc(iVar1,0x1016);
    FUN_000366cc(iVar1,1);
    FUN_000366de(iVar1,*(undefined1 *)(param_1 + 0xa98));
    FUN_000366cc(iVar1,0x1019);
    FUN_000366cc(iVar1,1);
    FUN_000366de(iVar1,*(undefined1 *)(param_1 + 8));
    FUN_000366cc(iVar1,0x1022);
    FUN_000366cc(iVar1,*(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc));
    FUN_000366ec(iVar1,param_1 + 0xbe,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc));
    FUN_000366cc(iVar1,0x1014);
    FUN_000366cc(iVar1,*(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc));
    FUN_000366ec(iVar1,param_1 + 0x9e,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc));
    FUN_000366cc(iVar1,0x101d);
    FUN_000366cc(iVar1,1);
    FUN_000366de(iVar1,1);
    iVar2 = FUN_0002be8c(0x11,*(int *)(iVar1 + 4) + 0x19);
    if (iVar2 == 0) goto LAB_00037158;
    iVar3 = FUN_00020f7a(iVar2,0);
    FUN_0002c3c0(iVar2,0);
    iVar4 = FUN_00020f7a(iVar2,0);
    local_20 = *(int *)(iVar2 + 8) + 2;
    local_28 = 6;
    FUN_00020888(2,"DDP: AES-SIV AD[0]");
    local_24 = iVar4 - iVar3;
    local_1c = iVar3;
    FUN_00020888(2,"DDP: AES-SIV AD[1]",iVar3);
    FUN_000366cc(iVar2,0x1004);
    FUN_000366cc(iVar2,*(int *)(iVar1 + 4) + 0x10U & 0xffff);
    uVar5 = FUN_00020f7a(iVar2,*(int *)(iVar1 + 4) + 0x10);
    FUN_00036708("DPP: AES-SIV cleartext",iVar1);
    iVar4 = FUN_000b2ac8(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                         *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),2,&local_20,&local_28
                         ,uVar5);
    iVar3 = iVar2;
    if (-1 < iVar4) {
      FUN_00036708("DPP: Reconfig Authentication Confirm frame attributes",iVar2);
      goto LAB_0003714a;
    }
  }
  iVar2 = 0;
  FUN_00020f40(iVar3);
LAB_0003714a:
  FUN_00020f40(iVar1);
  return iVar2;
}
