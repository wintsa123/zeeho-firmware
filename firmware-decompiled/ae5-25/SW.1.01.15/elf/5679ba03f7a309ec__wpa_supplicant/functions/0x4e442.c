// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0004b308、FUN_00020a34、FUN_000d58fc、FUN_00054846、find，使用字符串 "(P2P disabled)"，并访问全局量 LAB_0004e486，根据条件分支处理。
// 名称：FUN_0004e442
// 地址：0x4e442
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004e442(int *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                uint param_7,uint param_8,undefined4 *param_9,int param_10,byte param_11)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 uVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int *local_30;
  uint local_2c;

  param_8 = param_8 & 0xff;
  local_30 = param_6;
  local_2c = param_7;
  FUN_0004b308();
  iVar8 = *param_1;
  iVar4 = param_1[0x2dc];
  *(undefined4 *)(iVar8 + 0x98) = 0;
  *(undefined4 *)(iVar8 + 0x9c) = 0;
  if ((*(int *)(iVar8 + 0x90) != 0) || (*(int *)(iVar8 + 0x60) == 0)) {
    pcVar9 = " (P2P disabled)";
LAB_0004e486:
    pcVar6 = " (p2p_in_provisioning)";
    if (iVar4 == 0) {
      pcVar6 = "";
    }
    FUN_00020a34(param_1,2,"P2P: Reject p2p_find operation%s%s",pcVar9,pcVar6);
    return -1;
  }
  if (iVar4 != 0) {
    pcVar9 = "";
    goto LAB_0004e486;
  }
  FUN_000d58fc(param_1);
  uVar2 = local_2c;
  piVar1 = local_30;
  piVar3 = *(int **)(*param_1 + 0x60);
  FUN_00054846(piVar3,"Starting find (type=%d)");
  if (piVar3[0x14c] != 0) {
    FUN_00054846(piVar3,"p2p_scan is already running");
  }
  piVar3[0x150] = 0;
  free((void *)piVar3[0x151]);
  piVar3[0x151] = 0;
  if ((param_5 == 0) || (param_4 == 0)) {
LAB_00058724:
    if (piVar1 == (int *)0x0) {
      piVar3[0x152] = 0;
    }
    else {
      piVar3[0x153] = *piVar1;
      iVar4 = piVar1[1];
      piVar3[0x152] = (int)(piVar3 + 0x153);
      *(short *)(piVar3 + 0x154) = (short)iVar4;
    }
    if (piVar3[0x18c] == 0) {
      param_11 = 0;
    }
    *(byte *)((int)piVar3 + 0x7fb) = param_11 & 1;
    if ((param_8 == 0) || (param_9 == (undefined4 *)0x0)) {
      uVar7 = 0;
LAB_0005875c:
      *(undefined1 *)((int)piVar3 + 0x606) = uVar7;
      if ((*(char *)((int)piVar3 + 0x62b) == '\0') && (*(char *)((int)piVar3 + 0x606) != '\0'))
      goto LAB_00058798;
    }
    else {
      if (param_8 == 1) {
        if (((char *)*param_9 != (char *)0x0) && (*(char *)*param_9 != '\0')) {
LAB_000588ca:
          iVar4 = 0;
          for (iVar8 = 0; iVar8 < (int)param_8; iVar8 = iVar8 + 1) {
            iVar12 = FUN_00053c78(piVar3,param_9[iVar8],&local_30);
            iVar11 = iVar4;
            if (iVar12 != 0) {
              FUN_00054846(piVar3,"Seek service %s hash %02x:%02x:%02x:%02x:%02x:%02x",
                           param_9[iVar8],(uint)local_30 & 0xff,(uint)local_30 >> 8 & 0xff,
                           (uint)local_30 >> 0x10 & 0xff,(uint)local_30 >> 0x18,local_2c & 0xff,
                           local_2c >> 8 & 0xff);
              iVar11 = iVar4 + 1;
              *(int **)((int)piVar3 + iVar4 * 6 + 0x607) = local_30;
              *(undefined2 *)((int)piVar3 + iVar4 * 6 + 0x60b) = (undefined2)local_2c;
            }
            iVar4 = iVar11;
          }
          uVar7 = 1;
          *(char *)((int)piVar3 + 0x62b) = (char)iVar4;
          goto LAB_0005875c;
        }
        FUN_00054846(piVar3,"ASP search");
      }
      else if (param_8 < 7) goto LAB_000588ca;
      *(undefined1 *)((int)piVar3 + 0x606) = 1;
LAB_00058798:
      *(undefined1 *)((int)piVar3 + 0x62b) = 1;
      *(int *)((int)piVar3 + 0x607) = piVar3[0x180];
      *(short *)((int)piVar3 + 0x60b) = (short)piVar3[0x181];
    }
    piVar3[0x14d] = 0;
    FUN_00054a40(piVar3);
    if (piVar3[0x124] != 0) {
      FUN_00054846(piVar3,"Clear pending_listen_freq for p2p_find");
      piVar3[0x124] = 0;
    }
    (**(code **)(*piVar3 + 0x8c8))(*(undefined4 *)(*piVar3 + 0x8ac));
    piVar3[0x148] = param_3;
    *(byte *)((int)piVar3 + 0x52e) = *(byte *)((int)piVar3 + 0x52e) & 0xfe;
    if (((param_10 == 0x96c) || (param_10 == 0x985)) || (param_10 == 0x99e)) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_10;
      if (param_10 == 0xec40) {
        iVar4 = 0;
      }
    }
    piVar3[0x149] = iVar4;
    for (piVar10 = (int *)piVar3[5]; piVar10 != piVar3 + 5; piVar10 = (int *)*piVar10) {
      piVar10[0x187] = 0;
      piVar10[0x182] = piVar10[0x182] & 0xfffffffd;
    }
    piVar3[0x12] = 0;
    *(undefined2 *)(piVar3 + 0x13) = 0;
    FUN_00054886(piVar3,1);
    piVar3[0x17c] = 0;
    piVar3[0x17b] = uVar2;
    FUN_000257a0(0x5559f,piVar3,0);
    piVar3[0x14a] = param_2;
    if (param_2 != 0) {
      FUN_000256e6(param_2,0,0x5559f,piVar3,0);
    }
    FUN_00024f92(&local_30);
    if (param_3 == 1) {
      uVar7 = *(undefined1 *)((int)piVar3 + 0x7fb);
      iVar4 = 0;
      iVar8 = *piVar3;
      uVar5 = 0;
      iVar11 = piVar3[0x151];
      pcVar13 = *(code **)(iVar8 + 0x8b4);
      iVar12 = piVar3[0x150];
    }
    else {
      if (param_3 != 2) {
        if (param_3 != 0) goto LAB_000589ae;
        if (0 < param_10) {
          uVar7 = *(undefined1 *)((int)piVar3 + 0x7fb);
          iVar8 = *piVar3;
          uVar5 = 2;
          iVar11 = piVar3[0x151];
          pcVar13 = *(code **)(iVar8 + 0x8b4);
          iVar12 = piVar3[0x150];
          iVar4 = param_10;
          goto LAB_000588a0;
        }
      }
      uVar7 = *(undefined1 *)((int)piVar3 + 0x7fb);
      iVar4 = 0;
      iVar8 = *piVar3;
      uVar5 = 1;
      iVar11 = piVar3[0x151];
      pcVar13 = *(code **)(iVar8 + 0x8b4);
      iVar12 = piVar3[0x150];
    }
LAB_000588a0:
    iVar4 = (*pcVar13)(*(undefined4 *)(iVar8 + 0x8ac),uVar5,iVar4,iVar12,iVar11,piVar1,0,uVar7);
    if (iVar4 == 0) {
      piVar3[0x155] = (int)local_30;
      piVar3[0x156] = local_2c;
    }
    else if (piVar3[0x14c] == 0) {
      FUN_00054846(piVar3,"Failed to start p2p_scan");
      FUN_00054886(piVar3,0);
      FUN_000257a0(0x5559f,piVar3,0);
    }
    else {
      FUN_00054846(piVar3,"Failed to start p2p_scan - another p2p_scan was already running");
      if ((param_3 == 2) || (param_10 == 0 && param_3 == 0)) {
        *(byte *)((int)piVar3 + 0x52e) = *(byte *)((int)piVar3 + 0x52e) | 1;
      }
      iVar4 = 0;
    }
  }
  else {
    iVar4 = FUN_00025314(param_5,param_4 << 3);
    piVar3[0x151] = iVar4;
    if (iVar4 != 0) {
      piVar3[0x150] = param_4;
      goto LAB_00058724;
    }
LAB_000589ae:
    iVar4 = -1;
  }
  return iVar4;
}
