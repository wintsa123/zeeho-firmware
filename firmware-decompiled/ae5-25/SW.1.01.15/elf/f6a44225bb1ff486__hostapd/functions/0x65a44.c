// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_0005bba0、FUN_000337a0、FUN_0005c0e0、FUN_000659be，使用字符串 "DPP: TESTING - no Status"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_00065a44
// 地址：0x65a44
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00065a44(int param_1,int param_2,void *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  size_t sVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  char *__s;
  undefined4 uVar6;

  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0xf0);
  if ((*(byte *)(param_1 + 4) & 8) == 0) {
    iVar4 = 5;
  }
  else {
    iVar4 = 10;
  }
  uVar6 = param_4;
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    sVar2 = strlen(*(char **)(param_1 + 0x18));
    iVar4 = iVar4 + 4 + sVar2;
  }
  iVar4 = FUN_0005bba0(8,iVar4 + (*(int *)(iVar5 + 0x10) + 2) * 2);
  if (iVar4 != 0) {
    if (DAT_000d02f4 == 0x24) {
      FUN_000337a0(3,"DPP: TESTING - no Status",&DAT_000d02f4,0x24,uVar6);
    }
    else {
      if (DAT_000d02f4 == 0x2e) {
        FUN_000337a0(3,"DPP: TESTING - invalid Status",&DAT_000d02f4,0x2e,uVar6);
        param_2 = 0xff;
      }
      FUN_0005c0e0(iVar4,param_2);
    }
    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1c) < 0) {
      FUN_000659be(iVar4,0x1019);
      FUN_000659be(iVar4,1);
      uVar1 = (undefined1)DAT_000d01c4;
      puVar3 = (undefined1 *)FUN_00033de6(iVar4,1);
      *puVar3 = uVar1;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_000659be(iVar4,0x1015);
      sVar2 = strlen(*(char **)(param_1 + 0x18));
      FUN_000659be(iVar4,sVar2 & 0xffff);
      __s = *(char **)(param_1 + 0x18);
      sVar2 = strlen(__s);
      FUN_000659d0(iVar4,__s,sVar2);
    }
    if (param_2 != 0) {
      if (param_2 == 4) {
        FUN_000659be(iVar4,0x1012);
        FUN_000659be(iVar4,2);
        FUN_000659be(iVar4,*(undefined2 *)(iVar5 + 0x18));
        return iVar4;
      }
      return iVar4;
    }
    if (DAT_000d02f4 == 0x25) {
      FUN_000337a0(3,"DPP: TESTING - no Encrypted Key");
      return iVar4;
    }
    FUN_000659be(iVar4,0x1013);
    FUN_000659be(iVar4,(*(uint *)(iVar5 + 0x10) & 0x7fff) << 1);
    if (DAT_000d02f4 != 0x2d) {
      FUN_000659d0(iVar4,param_3,*(undefined4 *)(iVar5 + 0x10));
      FUN_000659d0(iVar4,param_4,*(undefined4 *)(iVar5 + 0x10));
      memcpy((void *)(param_1 + 0x6a),param_3,*(size_t *)(iVar5 + 0x10));
      return iVar4;
    }
    FUN_000337a0(3,"DPP: TESTING - invalid Encrypted Key");
    iVar5 = FUN_00065818(iVar4,iVar5);
    if (-1 < iVar5) {
      return iVar4;
    }
  }
  FUN_00033dac(iVar4);
  return 0;
}
