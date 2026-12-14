// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_00044720、memcmp、memset、FUN_0003feba，使用字符串 "RSN: PMKSA cache entry free_cb: %02x:%02x:%02…"，并访问全局量 LAB_00040036，根据条件分支处理。
// 名称：FUN_0003ff98
// 地址：0x3ff98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003ff98(int param_1,void *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;

  uVar3 = (uint)*(byte *)(param_1 + 0x65);
  uVar4 = (uint)*(byte *)(param_1 + 100);
  uVar5 = (uint)*(byte *)(param_1 + 99);
  uVar6 = (uint)*(byte *)(param_1 + 0x62);
  uVar7 = (uint)*(byte *)(param_1 + 0x61);
  iVar9 = param_3;
  FUN_00020a34(*(undefined4 *)(*(int *)((int)param_2 + 0x3e4) + 4),2,
               "RSN: PMKSA cache entry free_cb: %02x:%02x:%02x:%02x:%02x:%02x reason=%d",
               *(undefined1 *)(param_1 + 0x60),uVar7,uVar6,uVar5,uVar4,uVar3,param_3);
  if (*(int *)((int)param_2 + 0x3c0) == param_1) {
    pcVar8 = "removed";
    if (param_3 == 1) {
      pcVar8 = "replaced";
    }
    FUN_00020a34(*(undefined4 *)(*(int *)((int)param_2 + 0x3e4) + 4),2,"RSN: %s current PMKSA entry"
                 ,pcVar8,uVar7,uVar6,uVar5,uVar4,uVar3,iVar9);
    FUN_00044720(param_2);
    if (param_3 == 1) {
      return;
    }
    if (param_3 != 2) goto LAB_00040036;
    bVar1 = true;
  }
  else {
    if (param_3 != 2) {
      return;
    }
    bVar1 = false;
  }
  if ((*(size_t *)((int)param_2 + 0x40) == *(size_t *)(param_1 + 0x54)) &&
     (iVar2 = memcmp(param_2,(void *)(param_1 + 0x14),*(size_t *)((int)param_2 + 0x40)), iVar2 == 0)
     ) {
    FUN_00020a34(*(undefined4 *)(*(int *)((int)param_2 + 0x3e4) + 4),2,
                 "RSN: deauthenticating due to expired PMK",*(int *)((int)param_2 + 0x3e4),uVar7,
                 uVar6,uVar5,uVar4,uVar3,iVar9);
    FUN_00044720(param_2);
  }
  else if (!bVar1) {
    return;
  }
LAB_00040036:
  *(undefined4 *)((int)param_2 + 0x40) = 0;
  memset(param_2,0,0x40);
  FUN_0003feba(*(undefined4 *)((int)param_2 + 0x3e4),1);
  return;
}
