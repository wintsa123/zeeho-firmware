// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00034170、FUN_0003cd9c、DNSServiceResolve、FUN_000313a0，使用字符串 "%3d: DNSServiceResolve(%##s) %s %s"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00036ef8
// 地址：0x36ef8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036ef8(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *local_814;
  char acStack_810 [1012];
  char local_41c [1016];

  local_41c[0] = '0';
  local_41c[1] = '\0';
  local_41c[2] = '\0';
  local_41c[3] = '\0';
  memset(local_41c + 4,0,0x3ed);
  iVar8 = *(int *)(param_2 + 0x2a4);
  if (*param_3 == -0x10) {
    uVar9 = 0xfffeffee;
  }
  else {
    uVar9 = 0;
  }
  if (DAT_0007ad18 != 0) {
    puVar7 = &DAT_000472be;
    uVar10 = *(undefined4 *)(iVar8 + 8);
    if (param_4 != 0) {
      puVar7 = &DAT_000472ba;
    }
    uVar1 = FUN_00034170(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x2f);
    FUN_0003cd9c(1,"%3d: DNSServiceResolve(%##s) %s %s",uVar10,param_2 + 0x170,puVar7,uVar1);
  }
  if (param_4 == 0) {
    if (*(char **)(iVar8 + 0x5e4) == param_3) {
      *(undefined4 *)(iVar8 + 0x5e4) = 0;
    }
    if (*(char **)(iVar8 + 0x5e0) == param_3) {
      *(undefined4 *)(iVar8 + 0x5e0) = 0;
    }
  }
  else {
    if (*(short *)(param_3 + 2) == 0x21) {
      *(char **)(iVar8 + 0x5e4) = param_3;
    }
    if (*(short *)(param_3 + 2) == 0x10) {
      *(char **)(iVar8 + 0x5e0) = param_3;
    }
    else if (*(int *)(iVar8 + 0x5e0) == 0) {
      return;
    }
    if (*(int *)(iVar8 + 0x5e4) != 0) {
      FUN_000313a0(*(undefined4 *)(param_3 + 0x1c),acStack_810,0x5c);
      if (*param_3 != -0x10) {
        FUN_000313a0(*(int *)(*(int *)(iVar8 + 0x5e4) + 0x20) + 10,local_41c,0x5c);
      }
      sVar2 = strlen(acStack_810);
      sVar3 = strlen(local_41c);
      iVar4 = FUN_00036c80(0x43,*(ushort *)(*(int *)(iVar8 + 0x5e0) + 0xc) + 0x12 + sVar2 + sVar3,
                           iVar8);
      uVar10 = FUN_000361e8(0);
      *(undefined4 *)(iVar4 + 0x28) = uVar10;
      FUN_00011d68(param_1,*(undefined4 *)(param_3 + 0x18),0);
      uVar10 = FUN_000361e8();
      *(undefined4 *)(iVar4 + 0x2c) = uVar10;
      uVar9 = FUN_000361e8(uVar9);
      local_814 = (undefined1 *)(iVar4 + 0x34);
      *(undefined4 *)(iVar4 + 0x30) = uVar9;
      FUN_0003ce20(acStack_810,&local_814);
      FUN_0003ce20(local_41c,&local_814);
      puVar5 = local_814 + 1;
      *local_814 = *(undefined1 *)(*(int *)(*(int *)(iVar8 + 0x5e4) + 0x20) + 8);
      local_814 = local_814 + 2;
      *puVar5 = *(undefined1 *)(*(int *)(*(int *)(iVar8 + 0x5e4) + 0x20) + 9);
      FUN_0003cdf0(*(undefined2 *)(*(int *)(iVar8 + 0x5e0) + 0xc),&local_814);
      FUN_0003ce86(*(undefined2 *)(*(int *)(iVar8 + 0x5e0) + 0xc),
                   *(int *)(*(int *)(iVar8 + 0x5e0) + 0x20) + 4,&local_814);
      if (DAT_0007ad18 != 0) {
        iVar6 = *(int *)(*(int *)(iVar8 + 0x5e4) + 0x20);
        FUN_0003cd9c(1,"%3d: DNSServiceResolve(%s) RESULT   %s:%d",*(undefined4 *)(iVar8 + 8),
                     acStack_810,local_41c,
                     CONCAT11(*(undefined1 *)(iVar6 + 8),*(undefined1 *)(iVar6 + 9)));
      }
      FUN_00035cc8(iVar8,iVar4);
    }
  }
  return;
}
