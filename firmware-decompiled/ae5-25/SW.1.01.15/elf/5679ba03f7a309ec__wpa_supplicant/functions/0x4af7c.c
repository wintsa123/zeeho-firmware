// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_0004ae80、FUN_0001c904、FUN_0001c97e、FUN_00048954，使用字符串 "P2P: Starting GO"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004af7c
// 地址：0x4af7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004af7c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  undefined4 uStack_1c;

  uStack_1c = param_2;
  FUN_00020a34(param_1,2,"P2P: Starting GO",param_4,param_1);
  iVar1 = FUN_0004ae80(param_1 + 0x2b2,param_2);
  if (iVar1 < 0) {
    pcVar3 = "P2P: Could not copy GO Negotiation results";
  }
  else {
    iVar1 = FUN_0001c904(param_1[0x33]);
    if (iVar1 != 0) {
      param_1[0x2e0] = 0;
      param_1[0x2e1] = 0;
      *(byte *)((int)param_1 + 0xc49) = *(byte *)((int)param_1 + 0xc49) & 0xe7;
      *(undefined2 *)(param_1 + 0x2e2) = 0;
      FUN_0001c97e();
      *(undefined4 *)(iVar1 + 0x2c0) = 1;
      *(undefined4 *)(iVar1 + 0x2b8) = 1;
      iVar5 = *(int *)(param_2 + 0x184);
      uVar2 = *(undefined4 *)(param_2 + 8);
      *(int *)(iVar1 + 0x230) = param_3 + 3;
      *(uint *)(iVar1 + 700) = (uint)(iVar5 != 0);
      uVar6 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(iVar1 + 0x248) = uVar2;
      *(undefined4 *)(iVar1 + 0x274) = uVar6;
      *(undefined4 *)(iVar1 + 0x278) = *(undefined4 *)(param_2 + 0x10);
      *(uint *)(iVar1 + 0x280) = (uint)*(byte *)(param_2 + 0x18);
      *(undefined4 *)(iVar1 + 0x288) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar1 + 0x27c) = *(undefined4 *)(param_2 + 0x20);
      if (*(int *)(param_2 + 0x14) != 0) {
        iVar5 = FUN_00048954(param_1,uVar2,(int)&uStack_1c + 3,(int)&uStack_1c + 2);
        if (iVar5 == 0) {
          *(undefined1 *)(iVar1 + 0x250) = uStack_1c._2_1_;
          *(undefined4 *)(iVar1 + 0x24c) = *(undefined4 *)(param_2 + 0x14);
        }
        else {
          FUN_00020a34(param_1,2,"P2P: Could not match EDMG channel, freq %d, for GO",
                       *(undefined4 *)(param_2 + 8));
        }
      }
      __dest = (void *)FUN_000252ba(*(int *)(param_2 + 0x44) + 1);
      *(void **)(iVar1 + 0x10) = __dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,(void *)(param_2 + 0x24),*(size_t *)(param_2 + 0x44));
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x44);
      }
      *(undefined4 *)(iVar1 + 0x9c) = 1;
      *(undefined4 *)(iVar1 + 0x90) = 2;
      iVar5 = FUN_000c47a8(*(undefined4 *)(iVar1 + 0x248));
      if ((iVar5 == 0) || (iVar5 = FUN_00059118(*(undefined4 *)(*param_1 + 0x60)), iVar5 == 0)) {
        FUN_000590e6(*(undefined4 *)(*param_1 + 0x60),0);
      }
      else {
        *(undefined4 *)(iVar1 + 0x244) = 2;
        *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 0x10;
        *(undefined4 *)(iVar1 + 0x3bc) = 1;
        *(undefined4 *)(iVar1 + 0x90) = 0x400;
        FUN_00020a34(param_1,2,"P2P: Use SAE auth_alg and key_mgmt");
      }
      iVar5 = *(int *)(param_2 + 8);
      *(undefined4 *)(iVar1 + 0x98) = 2;
      *(undefined4 *)(iVar1 + 0x84) = 0x10;
      *(undefined4 *)(iVar1 + 0x88) = 0x10;
      if (0xdb60 < iVar5) {
        *(undefined4 *)(iVar1 + 0x84) = 0x40;
        *(undefined4 *)(iVar1 + 0x88) = 0x40;
        *(undefined4 *)(iVar1 + 0x234) = 1;
      }
      if (*(char *)(param_2 + 0x6c) == '\0') {
        *(undefined4 *)(iVar1 + 0x6c) = 0;
      }
      else {
        pcVar3 = strdup((char *)(param_2 + 0x6c));
        *(char **)(iVar1 + 0x6c) = pcVar3;
        if (pcVar3 == (char *)0x0) {
          FUN_00020b58(param_1,5,"P2P: Failed to copy passphrase for GO");
          FUN_0001c94a(param_1[0x33],*(undefined4 *)(iVar1 + 8));
          return;
        }
      }
      iVar5 = *(int *)(param_2 + 0x68);
      *(int *)(iVar1 + 0x68) = iVar5;
      if (iVar5 == 0) {
        if (*(int *)(iVar1 + 0x6c) != 0) {
          FUN_0001cc74(iVar1);
        }
      }
      else {
        puVar4 = (undefined4 *)(iVar1 + 0x46);
        puVar7 = (undefined4 *)(param_2 + 0x48);
        do {
          puVar8 = puVar7 + 1;
          *puVar4 = *puVar7;
          puVar4 = puVar4 + 1;
          puVar7 = puVar8;
        } while (puVar8 != (undefined4 *)(param_2 + 0x68));
      }
      *(undefined4 *)(iVar1 + 0x2c8) = *(undefined4 *)(*(int *)(param_1[5] + 0xcc) + 0x1c4);
      param_1[0x29f] = (int)param_1;
      param_1[0x89] = 0;
      param_1[0x29e] = 0x50291;
      param_1[0x338] = iVar1;
      param_1[0x3c] = 0;
      param_1[0x2a0] = param_1[0x2b2];
      param_1[0x3a] = 1;
      FUN_00020a34(param_1,2,"P2P: Request scan (that will be skipped) to start GO)");
      FUN_000d5814(param_1,0,0);
      return;
    }
    pcVar3 = "P2P: Could not add network for GO";
  }
  FUN_00020a34(param_1,2,pcVar3);
  return;
}
