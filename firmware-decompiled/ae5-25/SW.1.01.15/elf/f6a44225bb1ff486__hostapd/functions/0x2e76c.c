// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、packet、memcmp、FUN_00027d9a、FUN_000288a4，使用字符串 "RSN: receive pre-auth packet from interface \…"，并访问全局量 LAB_0002e7ba，根据条件分支处理。
// 名称：FUN_0002e76c
// 地址：0x2e76c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002e76c(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;

  iVar10 = *(int *)(param_1 + 4);
  FUN_000337a0(2,"RSN: receive pre-auth packet from interface \'%s\'",*(undefined4 *)(param_1 + 0xc)
               ,param_4,param_1,param_2,param_3,param_4);
  if (param_4 < 0x12) {
    FUN_000337a0(2,"RSN: too short pre-auth packet (len=%lu)",param_4);
    return;
  }
  iVar7 = memcmp(param_3,(void *)(iVar10 + 0x11),6);
  if (iVar7 != 0) {
    uVar1 = param_3[5];
    uVar2 = *param_3;
    pcVar8 = "RSN: pre-auth for foreign address %02x:%02x:%02x:%02x:%02x:%02x";
    uVar3 = param_3[4];
    uVar4 = param_3[3];
    uVar5 = param_3[2];
    uVar6 = param_3[1];
LAB_0002e7ba:
    FUN_000337a0(2,pcVar8,uVar2,uVar6,uVar5,uVar4,uVar3,uVar1);
    return;
  }
  puVar11 = param_3 + 6;
  iVar7 = FUN_00027d9a(iVar10,puVar11);
  if (iVar7 == 0) {
    if (param_3[0xf] != '\x01') {
      return;
    }
    iVar7 = FUN_000288a4(iVar10,puVar11);
    if (iVar7 == 0) {
      return;
    }
    *(undefined4 *)(iVar7 + 0x20) = 0x100;
    FUN_00025b80(iVar10,iVar7);
    iVar9 = *(int *)(iVar7 + 0x5c);
    if (iVar9 == 0) {
      FUN_00028bbc(iVar10,iVar7);
      return;
    }
    *(undefined4 *)(iVar9 + 0xe8) = 0xffffffff;
    *(undefined1 *)(iVar9 + 0x20) = 1;
    *(uint *)(iVar9 + 0xe0) = *(uint *)(iVar9 + 0xe0) | 1;
  }
  else if (*(int *)(iVar7 + 0x20) << 0x1e < 0) {
    uVar1 = *(undefined1 *)(iVar7 + 0xd);
    uVar6 = *(undefined1 *)(iVar7 + 9);
    uVar2 = *(undefined1 *)(iVar7 + 8);
    uVar3 = *(undefined1 *)(iVar7 + 0xc);
    uVar4 = *(undefined1 *)(iVar7 + 0xb);
    uVar5 = *(undefined1 *)(iVar7 + 10);
    pcVar8 = "RSN: pre-auth for already association STA %02x:%02x:%02x:%02x:%02x:%02x";
    goto LAB_0002e7ba;
  }
  *(int *)(iVar7 + 0xa0) = param_1;
  FUN_000256e2(iVar10,puVar11,param_3 + 0xe,param_4 - 0xe);
  return;
}
