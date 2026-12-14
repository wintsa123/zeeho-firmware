// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcmp、FUN_000204c8、FUN_0004c164、snprintf、FUN_00074788，使用字符串 "P2P: Starting pending join-existing-group ope…"，并访问全局量 LAB_0004c730，根据条件分支处理。
// 名称：FUN_0004c678
// 地址：0x4c678
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004c678(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_30;
  char local_2c [24];

  local_30 = 0;
  if ((*(int *)(param_1 + 0xb8c) != 0) &&
     ((iVar7 = memcmp(param_2,(void *)(param_1 + 0xb96),6), iVar7 == 0 ||
      (iVar7 = memcmp(param_2,(void *)(param_1 + 0xb90),6), iVar7 == 0)))) {
    *(undefined4 *)(param_1 + 0xb8c) = 0;
    FUN_000204c8(2,"P2P: Starting pending join-existing-group operation");
    FUN_0004c164(param_1,0,0);
    return;
  }
  if (*(int *)(param_1 + 0xbd4) - 1U < 2) {
    snprintf(local_2c,0x14," peer_go=%d",(uint)(*(int *)(param_1 + 0xbd4) == 2));
  }
  else {
    local_2c[0] = '\0';
  }
  if ((param_3 & 8) == 0) {
    if ((int)(param_3 << 0x17) < 0) {
      iVar7 = FUN_00074788(&local_30);
      if (iVar7 < 0) {
        FUN_000204c8(2,"P2P: Could not generate PIN");
        uVar9 = 4;
        param_3 = 0;
        uVar10 = 0;
        goto LAB_0004c730;
      }
      FUN_00020b58(param_1,3,"P2P-PROV-DISC-SHOW-PIN %02x:%02x:%02x:%02x:%02x:%02x %08d%s",*param_2,
                   param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],local_30,local_2c);
    }
    else if ((int)(param_3 << 0x18) < 0) {
      uVar1 = param_2[5];
      pcVar8 = "P2P-PROV-DISC-PBC-RESP %02x:%02x:%02x:%02x:%02x:%02x%s";
      uVar2 = param_2[4];
      uVar3 = param_2[3];
      uVar4 = param_2[2];
      uVar5 = param_2[1];
      uVar6 = *param_2;
      goto LAB_0004c700;
    }
  }
  else {
    uVar1 = param_2[5];
    pcVar8 = "P2P-PROV-DISC-ENTER-PIN %02x:%02x:%02x:%02x:%02x:%02x%s";
    uVar2 = param_2[4];
    uVar3 = param_2[3];
    uVar4 = param_2[2];
    uVar5 = param_2[1];
    uVar6 = *param_2;
LAB_0004c700:
    FUN_00020b58(param_1,3,pcVar8,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1,local_2c);
  }
  uVar9 = 0;
  uVar10 = local_30;
LAB_0004c730:
  FUN_0001e1ce(param_1,param_2,0,uVar9,param_3,uVar10);
  return;
}
