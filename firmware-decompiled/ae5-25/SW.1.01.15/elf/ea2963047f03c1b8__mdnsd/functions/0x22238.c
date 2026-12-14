// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、s、FUN_0003148e、FUN_0001c8b2，使用字符串 "mDNS_ActivateNetWake_internal: NetworkInterfa…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00022238
// 地址：0x22238
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00022238(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = *(int **)(param_1 + 0x2178);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0003cd9c(0,
                   "mDNS_ActivateNetWake_internal: NetworkInterfaceInfo %p not found in active list"
                   ,param_2,param_4);
      return;
    }
    if (piVar1 == (int *)param_2) break;
    piVar1 = (int *)*piVar1;
  }
  if (*(char *)(param_2 + 4) != '\0') {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(2,"ActivateNetWake for %s (%#a)",param_2 + 0x15b2,param_2 + 0x1584);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x3918);
    *(undefined4 *)(param_2 + 0x15c) = 0;
    *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_2 + 0x1580);
    *(undefined4 *)(param_2 + 0x160) = 0;
    *(undefined4 *)(param_2 + 0x164) = 0;
    *(undefined4 *)(param_2 + 0x168) = 0;
    *(undefined4 *)(param_2 + 0x16c) = 0;
    *(undefined4 *)(param_2 + 0x170) = 0;
    *(undefined4 *)(param_2 + 0x280) = 0;
    *(undefined4 *)(param_2 + 0x278) = 0x1000c;
    *(undefined4 *)(param_2 + 0x27c) = 1;
    *(undefined2 *)(param_2 + 0x284) = 0;
    *(undefined1 *)(param_2 + 0x286) = 0;
    *(undefined1 *)(param_2 + 0xd4) = 0;
    *(undefined2 *)(param_2 + 0x288) = 0;
    *(undefined4 *)(param_2 + 0x2a4) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined4 *)(param_2 + 0x2a8) = uVar3;
    *(int *)(param_2 + 0x2ac) = param_2;
    iVar2 = FUN_0003148e(param_2 + 0x178,0,&DAT_00041de6,&DAT_00041dcf);
    if (iVar2 != 0) {
      FUN_0001c8b2(param_1,param_2 + 8);
      return;
    }
  }
  return;
}
