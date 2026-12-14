// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、machine、memcpy、enough、PMK，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK en…"，并访问全局量 LAB_00029f7a，根据条件分支处理。
// 名称：FUN_00029f1c
// 地址：0x29f1c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00029f1c(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  size_t __n;
  uint local_54;
  undefined1 auStack_50 [68];

  local_54 = 0x40;
  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  uVar2 = (uint)*(byte *)((int)param_1 + 0xd);
  uVar3 = (uint)*(byte *)(param_1 + 3);
  uVar4 = (uint)*(byte *)((int)param_1 + 0xb);
  uVar5 = (uint)*(byte *)((int)param_1 + 10);
  FUN_000337a0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state INITPMK",
               (char)param_1[2],*(undefined1 *)((int)param_1 + 9),uVar5,uVar4,uVar3,uVar2);
  param_1[6] = 5;
  if (param_1[0xa8] == 0) {
    if (param_1[0xa7] == 0x800000) {
      FUN_000337a0(2,"DPP: No PMKSA cache entry for STA - reject connection");
      *(undefined1 *)(param_1 + 9) = 1;
      *(undefined2 *)((int)param_1 + 0x26) = 0x31;
      return;
    }
    pcVar6 = *(code **)(*(int *)(*param_1 + 0x608) + 0x1c);
    if ((pcVar6 == (code *)0x0) ||
       (iVar1 = (*pcVar6)(*(undefined4 *)(*param_1 + 0x60c),param_1 + 2,auStack_50,&local_54),
       iVar1 != 0)) {
      FUN_000337a0(2,"WPA: Could not get PMK, get_msk: %p",
                   *(undefined4 *)(*(int *)(*param_1 + 0x608) + 0x1c),*(int *)(*param_1 + 0x608),
                   uVar5,uVar4,uVar3,uVar2);
    }
    else {
      if ((param_1[0xa7] & 0x12a0000U) == 0) {
        __n = 0x20;
      }
      else {
        __n = 0x30;
      }
      FUN_000337a0(2,"WPA: PMK from EAPOL state machine (MSK len=%zu PMK len=%u)",local_54,__n,uVar5
                   ,uVar4,uVar3,uVar2);
      if (__n <= local_54) {
        memcpy((void *)((int)param_1 + 0x9e),auStack_50,__n);
        param_1[0x38] = __n;
        goto LAB_00029f7a;
      }
      FUN_000337a0(2,"WPA: MSK not long enough (%zu) to create PMK (%u)",local_54,__n,uVar5,uVar4,
                   uVar3,uVar2);
    }
    *(undefined1 *)(param_1 + 9) = 1;
  }
  else {
    FUN_000337a0(2,"WPA: PMK from PMKSA cache");
    memcpy((void *)((int)param_1 + 0x9e),(void *)(param_1[0xa8] + 0x18),
           *(size_t *)(param_1[0xa8] + 0x58));
    param_1[0x38] = *(int *)(param_1[0xa8] + 0x58);
LAB_00029f7a:
    FUN_00033606(auStack_50,0x40);
    param_1[0xa0] = 0;
    FUN_000296d6(*param_1,param_1 + 2,4);
  }
  return;
}
