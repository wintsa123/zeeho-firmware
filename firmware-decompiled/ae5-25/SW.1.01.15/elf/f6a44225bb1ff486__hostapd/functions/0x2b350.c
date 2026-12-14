// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_0002a50e、FUN_000366fa、FUN_000337d8、FUN_0002b114，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK en…"，并访问全局量 LAB_0002b3d2，根据条件分支处理。
// 名称：FUN_0002b350
// 地址：0x2b350
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002b350(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar4;
  int *piVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 local_30;
  undefined2 local_2c;
  int aiStack_2a [5];

  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  uVar5 = (uint)*(byte *)((int)param_1 + 0xd);
  uVar6 = (uint)*(byte *)(param_1 + 3);
  uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
  uVar8 = (uint)*(byte *)((int)param_1 + 10);
  FUN_000337a0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKSTART",
               (char)param_1[2],*(undefined1 *)((int)param_1 + 9),uVar8,uVar7,uVar6,uVar5);
  param_1[6] = 7;
  *(undefined1 *)((int)param_1 + 0x266) = 0;
  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) & 0x7f;
  iVar9 = param_1[10];
  uVar2 = *(uint *)(*param_1 + 0x68);
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[10] = iVar9 + 1U;
  if (uVar2 < iVar9 + 1U) {
    return;
  }
  FUN_0002a50e(*param_1,param_1 + 2,0,"sending 1/4 msg of 4-Way Handshake");
  if (param_1[0xa5] == 2) {
    uVar2 = param_1[0xa7];
    if ((uVar2 & 0x13fc0a1) == 0) {
      if (uVar2 != 0x400000) {
        if ((uVar2 & 0xc00) == 0) {
          puVar10 = (undefined4 *)0x0;
          puVar11 = (undefined4 *)0x0;
          goto LAB_0002b3d2;
        }
        goto LAB_0002b3f6;
      }
      puVar10 = (undefined4 *)0x0;
      puVar11 = (undefined4 *)0x0;
      if (param_1[0xa8] == 0) goto LAB_0002b3d2;
    }
    else {
LAB_0002b3f6:
      if (uVar2 == 0x8000) goto LAB_0002b44a;
    }
    local_30 = 0xf0014dd;
    local_2c = 0x4ac;
    if (param_1[0xa8] == 0) {
      puVar10 = (undefined4 *)0x0;
      if ((uVar2 & 0x30000) != 0) {
        FUN_000337a0(2,"RSN: No KCK available to derive PMKID for message 1/4",0x4ac,uVar2,uVar8,
                     uVar7,uVar6,uVar5);
        goto LAB_0002b44a;
      }
      if ((uVar2 & 0xc00) == 0) {
        FUN_000366fa((int)param_1 + 0x9e,param_1[0x38],*param_1 + 0x618,param_1 + 2,aiStack_2a,uVar2
                    );
        FUN_000337d8(2,"RSN: Message 1/4 PMKID derived from PMK",aiStack_2a,0x10);
      }
      else {
        iVar9 = (uint)*(byte *)((int)param_1 + 0x275) << 0x1e;
        if (-1 < iVar9) {
          FUN_000337a0(2,"RSN: No SAE PMKID available for message 1/4",0x4ac,iVar9,uVar8,uVar7,uVar6
                       ,uVar5);
          puVar11 = (undefined4 *)0x0;
          goto LAB_0002b3d2;
        }
        FUN_000337d8(2,"RSN: Message 1/4 PMKID from SAE",param_1 + 0x39,0x10);
        piVar1 = param_1 + 0x39;
        piVar3 = aiStack_2a;
        do {
          piVar4 = piVar1 + 1;
          *piVar3 = *piVar1;
          piVar1 = piVar4;
          piVar3 = piVar3 + 1;
        } while (piVar4 != param_1 + 0x3d);
      }
    }
    else {
      FUN_000337d8(2,"RSN: Message 1/4 PMKID from PMKSA entry",param_1[0xa8] + 8,0x10);
      iVar9 = param_1[0xa8];
      piVar1 = aiStack_2a;
      piVar3 = (int *)(iVar9 + 8);
      do {
        piVar4 = piVar3 + 1;
        *piVar1 = *piVar3;
        piVar1 = piVar1 + 1;
        piVar3 = piVar4;
      } while (piVar4 != (int *)(iVar9 + 0x18));
    }
    puVar10 = &local_30;
    puVar11 = (undefined4 *)0x16;
  }
  else {
LAB_0002b44a:
    puVar10 = (undefined4 *)0x0;
    puVar11 = puVar10;
  }
LAB_0002b3d2:
  FUN_0002b114(*param_1,param_1,0x88,0,(int)param_1 + 0x36,puVar10,puVar11,0,0);
  return;
}
