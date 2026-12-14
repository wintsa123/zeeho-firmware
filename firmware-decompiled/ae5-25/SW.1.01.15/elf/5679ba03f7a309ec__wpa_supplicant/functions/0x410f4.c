// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_00020888、malloc、memcpy、FUN_00045e90，使用字符串 "WPA: No wpa_ie set - cannot generate msg 2/4"，并访问全局量 LAB_00041160，根据条件分支处理。
// 名称：FUN_000410f4
// 地址：0x410f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000410f4(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5,
            void *param_6,size_t param_7,undefined4 param_8)

{
  size_t sVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ushort uVar6;
  int iVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  size_t __n;
  undefined1 *puVar10;
  undefined4 local_30;
  undefined1 *local_2c [2];

  if (param_6 == (void *)0x0) {
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                 "WPA: No wpa_ie set - cannot generate msg 2/4");
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x480) & 0x1300860) == 0) {
    __dest = (void *)0x0;
  }
  else {
    FUN_00020888(2,"WPA: WPA IE before FT processing",param_6,param_7);
    sVar1 = param_7;
    __dest = malloc(param_7 + 0x14 + *(int *)(param_1 + 0x624));
    if (__dest == (void *)0x0) {
      return 0xffffffff;
    }
    memcpy(__dest,param_6,sVar1);
    iVar2 = FUN_00045e90(__dest,&param_7,param_1 + 0x5bc);
    if (iVar2 < 0) goto LAB_00041160;
    FUN_00020888(2,"WPA: WPA IE after PMKID[PMKR1Name] addition into RSNE",__dest,param_7);
    if (*(int *)(param_1 + 0x620) != 0) {
      FUN_00020888(2,"WPA: Add assoc_resp_ies",*(int *)(param_1 + 0x620),
                   *(undefined4 *)(param_1 + 0x624));
      sVar1 = param_7;
      __n = *(size_t *)(param_1 + 0x624);
      memcpy((void *)((int)__dest + param_7),*(void **)(param_1 + 0x620),__n);
      param_7 = sVar1 + __n;
    }
    param_6 = __dest;
  }
  FUN_00020888(2,"WPA: WPA IE for msg 2/4",param_6,param_7);
  iVar2 = FUN_000450c4(*(undefined4 *)(param_1 + 0x480),*(undefined4 *)(param_1 + 0x40));
  iVar3 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[0xc])
                    (**(undefined4 **)(param_1 + 0x3e4),3,0,iVar2 + 0x4f + param_7 & 0xffff,
                     &local_30,local_2c);
  if (iVar3 != 0) {
    iVar7 = *(int *)(param_1 + 0x474);
    if (iVar7 != 2) {
      if (iVar7 == 8) {
        iVar7 = 2;
      }
      else {
        iVar7 = 0xfe;
      }
    }
    *local_2c[0] = (char)iVar7;
    if (iVar2 == 0) {
      uVar6 = (ushort)param_4 | 0x1008;
    }
    else {
      uVar6 = (ushort)param_4 | 0x108;
    }
    local_2c[0][2] = (char)uVar6;
    local_2c[0][1] = (char)(uVar6 >> 8);
    if ((*(int *)(param_1 + 0x474) == 2) || (*(int *)(param_1 + 0x474) == 8)) {
      local_2c[0][3] = 0;
      local_2c[0][4] = 0;
    }
    else {
      *(undefined2 *)(local_2c[0] + 3) = *(undefined2 *)(param_3 + 3);
    }
    *(undefined4 *)(local_2c[0] + 5) = *(undefined4 *)(param_3 + 5);
    *(undefined4 *)(local_2c[0] + 9) = *(undefined4 *)(param_3 + 9);
    FUN_00020888(2,"WPA: Replay Counter",local_2c[0] + 5,8);
    puVar10 = local_2c[0] + 0x4d;
    puVar10[iVar2] = (char)(param_7 >> 8);
    puVar10[iVar2 + 1] = (char)param_7;
    memcpy(puVar10 + iVar2 + 2,param_6,param_7);
    free(__dest);
    puVar5 = (undefined4 *)(local_2c[0] + 0xd);
    puVar8 = param_5;
    do {
      puVar9 = puVar8 + 1;
      *puVar5 = *puVar8;
      puVar5 = puVar5 + 1;
      puVar8 = puVar9;
    } while (puVar9 != param_5 + 8);
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,"WPA: Sending EAPOL-Key 2/4");
    uVar4 = FUN_000408d4(param_1,param_8,param_4,param_2,0x888e,iVar3,local_30,puVar10);
    return uVar4;
  }
LAB_00041160:
  free(__dest);
  return 0xffffffff;
}
