// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_0004886c、FUN_000252c2、FUN_000cd460、FUN_000204c8，使用字符串 "p2p-dev-%s"，并访问全局量 LAB_0004d642，根据条件分支处理。
// 名称：FUN_0004d562
// 地址：0x4d562
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004d562(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  int local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  char acStack_e0 [15];
  undefined1 local_d1;
  undefined1 local_7c [100];

  uVar1 = snprintf(acStack_e0,100,"p2p-dev-%s",(char *)(param_1 + 0x14));
  if (uVar1 < 100) {
    param_1[0x2cf] = 6;
    iVar3 = 0;
    local_d1 = 0;
    local_7c[0] = 0;
    if (*(int *)(param_1[0x33] + 0x338) == 2) {
      iVar3 = param_1[0x33] + 0x33c;
      iVar2 = FUN_0004886c(iVar3);
      if (iVar2 != 0) {
        iVar3 = 0;
      }
    }
    if (*(code **)(param_1[0x6a] + 0xf0) == (code *)0x0) {
      iVar3 = -1;
    }
    else {
      iVar3 = (**(code **)(param_1[0x6a] + 0xf0))
                        (param_1[0x4a],6,acStack_e0,iVar3,0,0,local_7c,param_1 + 0x2b4,0,0,0);
      if (-1 < iVar3) {
        FUN_000252c2((int)param_1 + 0xad6,acStack_e0,100);
        uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_e4 = 1;
        local_f4 = *(undefined4 *)param_1[0x6a];
        uStack_f0 = *(undefined4 *)(param_1[0x33] + 0x48);
        if (param_2 == 0) {
          local_100 = param_1[0x31];
          local_f8 = *(undefined4 *)(param_1[0x33] + 0x20);
        }
        else {
          local_f8 = 0;
          local_100 = param_2;
        }
        local_ec = (int)param_1 + 0xad6;
        iVar3 = FUN_000cd460(*param_1,&local_100,param_1);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x14) = iVar3;
          *(undefined1 *)((int)param_1 + 0xad6) = 0;
          return 0;
        }
        FUN_000204c8(2,"P2P: Failed to add P2P Device interface");
        goto LAB_0004d642;
      }
    }
    FUN_000204c8(2,"P2P: Failed to create P2P Device interface");
  }
  else {
LAB_0004d642:
    iVar3 = -1;
  }
  return iVar3;
}
