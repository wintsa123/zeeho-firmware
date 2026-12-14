// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 p2p_go_configured、FUN_000204c8、FUN_0001ff6c、free、FUN_00048b34，使用字符串 "P2P: p2p_go_configured() called with wpa_s->g…"，并访问全局量 LAB_000502b2，根据条件分支处理。
// 名称：FUN_00050290
// 地址：0x50290
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00050290(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;

  iVar10 = 0;
  param_1[0x29e] = 0;
  param_1[0x29f] = 0;
  param_1[0x2a0] = 0;
  if (param_1[0x2b2] == 0) {
    pcVar5 = "P2P: p2p_go_configured() called with wpa_s->go_params == NULL";
    uVar1 = 5;
LAB_000502b2:
    FUN_000204c8(uVar1,pcVar5);
    return;
  }
  iVar2 = FUN_0001ff6c(param_1[0x2b2] + 0xbc);
  param_1[0x32c] = 0;
  free((void *)param_1[0x32b]);
  iVar3 = FUN_00048b34(iVar2,4);
  param_1[0x32b] = iVar3;
  if (iVar3 != 0) {
    while ((iVar2 != iVar10 && (iVar9 = *(int *)(param_1[0x2b2] + iVar10 * 4 + 0xbc), iVar9 != 0)))
    {
      *(int *)(iVar3 + iVar10 * 4) = iVar9;
      iVar10 = iVar10 + 1;
    }
    param_1[0x32c] = iVar10;
  }
  FUN_00048b7c(param_1);
  iVar10 = param_1[0x3d];
  if ((iVar10 == 0) || (*(int *)(iVar10 + 0x230) != 3)) {
    iVar2 = param_2 + 0xb2;
    FUN_000204c8(2,"P2P: Setting up WPS for GO provisioning");
    iVar10 = FUN_00086e12(param_1,iVar2);
    if (iVar10 != 0) {
      pcVar5 = "P2P: Failed to setup MAC address filtering";
      uVar1 = 2;
      goto LAB_000502b2;
    }
    if (*(int *)(param_2 + 0xb8) == 3) {
      FUN_000869f6(param_1,iVar2,param_2 + 0xac);
    }
    else if ((char)param_1[0x2d5] != '\0') {
      FUN_00086a58(param_1,iVar2,param_1 + 0x2d5,0,0,0);
    }
    free((void *)param_1[0x2b2]);
    param_1[0x2b2] = 0;
  }
  else {
    FUN_000204c8(2,&LAB_0010a30a);
    iVar2 = *param_1;
    if (*(int **)(iVar2 + 0x68) == param_1) {
      *(undefined4 *)(iVar2 + 0x68) = 0;
    }
    if (*(char *)(param_2 + 0x6c) == '\0') {
      iVar3 = param_2 + 0x48;
    }
    else {
      iVar3 = 0;
    }
    FUN_00048eb0(param_1,1,iVar10,*(undefined4 *)(iVar10 + 0x248),iVar3,param_2 + 0x6c,iVar2 + 0x70,
                 *(undefined4 *)(param_2 + 0x184),&DAT_00157976);
    *(byte *)((int)param_1 + 0xc49) = *(byte *)((int)param_1 + 0xc49) | 0x10;
    if ((int)((uint)*(byte *)(param_1[5] + 0xc54) << 0x1c) < 0) {
      uVar12 = FUN_0004886c(param_1[5] + 0xcb4);
      iVar2 = (int)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        FUN_00020a34(param_1,2,"P2PS: Setting default PIN for %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined1 *)(iVar2 + 0xcb4),*(undefined1 *)(iVar2 + 0xcb5),
                     *(undefined1 *)(iVar2 + 0xcb6),*(undefined1 *)(iVar2 + 0xcb7),
                     *(undefined1 *)(iVar2 + 0xcb8),*(undefined1 *)(iVar2 + 0xcb9));
        iVar2 = param_1[5] + 0xcb4;
      }
      else {
        FUN_00020a34(param_1,2,"P2PS: Setting default PIN for ANY");
        iVar2 = 0;
      }
      FUN_00086a58(param_1,iVar2,"12345670",0,0,0);
      *(byte *)(param_1[5] + 0xc54) = *(byte *)(param_1[5] + 0xc54) & 0xf7;
    }
    FUN_00024f92(*param_1 + 0x78);
    if (*(int *)(param_2 + 0x184) != 0) {
      FUN_000490cc(param_1[5],iVar10,*param_1 + 0x70);
      iVar2 = param_1[0x29d];
      if ((iVar2 != 0) &&
         (iVar3 = FUN_0004f620(param_1[5],0,*(undefined4 *)(iVar10 + 0x10),
                               *(undefined4 *)(iVar10 + 0x14)), iVar3 != 0)) {
        piVar11 = *(int **)(iVar3 + 0x2b0);
        iVar2 = **(int **)(iVar2 + 0x28);
        while (piVar11 != (int *)(iVar3 + 0x2b0)) {
          FUN_00020a34(param_1,2,
                       "P2P: Add persistent group PSK entry for %02x:%02x:%02x:%02x:%02x:%02x psk=%d"
                       ,*(undefined1 *)(piVar11 + 2),*(undefined1 *)((int)piVar11 + 9),
                       *(undefined1 *)((int)piVar11 + 10),*(undefined1 *)((int)piVar11 + 0xb),
                       *(undefined1 *)(piVar11 + 3),*(undefined1 *)((int)piVar11 + 0xd),
                       *(undefined1 *)((int)piVar11 + 0x2e));
          puVar4 = (undefined4 *)FUN_000252ba(0x5c);
          if (puVar4 == (undefined4 *)0x0) break;
          puVar6 = puVar4 + 0xb;
          puVar7 = (undefined4 *)((int)piVar11 + 0xe);
          do {
            puVar8 = puVar7 + 1;
            *puVar6 = *puVar7;
            puVar6 = puVar6 + 1;
            puVar7 = puVar8;
          } while (puVar8 != (undefined4 *)((int)piVar11 + 0x2e));
          if (*(char *)((int)piVar11 + 0x2e) == '\0') {
            puVar4[0x13] = piVar11[2];
            *(undefined2 *)(puVar4 + 0x14) = *(undefined2 *)(piVar11 + 3);
          }
          else {
            *(int *)((int)puVar4 + 0x52) = piVar11[2];
            *(undefined2 *)((int)puVar4 + 0x56) = *(undefined2 *)(piVar11 + 3);
          }
          iVar9 = *(int *)(iVar2 + 8);
          piVar11 = (int *)*piVar11;
          *puVar4 = *(undefined4 *)(iVar9 + 0x120);
          *(undefined4 **)(iVar9 + 0x120) = puVar4;
        }
      }
    }
    FUN_0001e1d0(param_1,iVar10,*(undefined4 *)(param_2 + 0x184),0,0);
    FUN_00048fe4(param_1);
    FUN_000489fc(param_1);
    if (param_1[0x314] != 0) {
      FUN_00020a34(param_1,2,
                   "P2P: Start group formation timeout of %d seconds until first data connection on GO"
                  );
      iVar10 = param_1[5];
      *(byte *)((int)param_1 + 0xc49) = *(byte *)((int)param_1 + 0xc49) & 0xf7;
      *(int **)(*param_1 + 0x68) = param_1;
      FUN_000257a0(0x4944d,iVar10,0);
      FUN_000256e6(param_1[0x314],0,0x4944d,param_1[5],0);
    }
  }
  return;
}
