// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、FUN_001584fc、mDNSPlatformSendRawPacket，使用字符串 "SendNDP: No interface with InterfaceID %p fou…"，并访问全局量 LAB_001597d6，根据条件分支处理。
// 名称：FUN_001594d4
// 地址：0x1594d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001594d4(int param_1,int param_2,undefined1 param_3,int param_4,int *param_5,int *param_6,
                 undefined4 *param_7,int param_8)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar12;
  int *piVar11;
  int local_50;
  undefined2 local_4c;
  int local_48;
  undefined2 local_44;
  int local_40;
  undefined2 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;

  local_38 = 0x2ff;
  local_2b = *(undefined1 *)((int)param_7 + 0xd);
  local_2a = *(undefined1 *)((int)param_7 + 0xe);
  local_30 = 0x1000000;
  local_34 = 0;
  local_2c = 0xff;
  if (param_2 == 0x87) {
    puVar8 = &local_38;
  }
  else {
    puVar8 = param_7;
  }
  local_29 = *(undefined1 *)((int)param_7 + 0xf);
  piVar7 = *(int **)(param_1 + 0x1fd4);
  iVar10 = *(int *)(param_4 + 0x1c);
  while( true ) {
    if (piVar7 == (int *)0x0) {
      uVar4 = GetRRDisplayString_rdb(param_4 + 4,*(int *)(param_4 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(0,"SendNDP: No interface with InterfaceID %p found %s",iVar10,uVar4);
      return;
    }
    if (iVar10 == piVar7[0x50a]) break;
    piVar7 = (int *)*piVar7;
  }
  puVar5 = (undefined1 *)(param_1 + 0x596f);
  puVar9 = (undefined1 *)(param_8 + -1);
  do {
    puVar9 = puVar9 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar9;
  } while (puVar9 != (undefined1 *)(param_8 + 5));
  puVar9 = (undefined1 *)(param_1 + 0x5975);
  piVar11 = &local_50;
  do {
    if (param_6 == (int *)0x0) {
      local_50 = piVar7[0x515];
      local_4c = (short)piVar7[0x516];
    }
    else {
      local_50 = *param_6;
      local_4c = (short)param_6[1];
    }
    puVar9 = puVar9 + 1;
    *puVar9 = (char)*piVar11;
    piVar11 = (int *)((int)piVar11 + 1);
  } while (puVar9 != (undefined1 *)(param_1 + 0x597b));
  *(undefined1 *)(param_1 + 0x597c) = 0x86;
  *(undefined1 *)(param_1 + 0x597d) = 0xdd;
  *(undefined1 *)(param_1 + 0x597e) = 0x60;
  *(undefined1 *)(param_1 + 0x597f) = 0;
  *(undefined1 *)(param_1 + 0x5980) = 0;
  *(undefined1 *)(param_1 + 0x5981) = 0;
  *(undefined1 *)(param_1 + 0x5982) = 0;
  puVar6 = (undefined1 *)((int)param_5 + -1);
  puVar5 = (undefined1 *)(param_1 + 0x5985);
  *(undefined1 *)(param_1 + 0x5985) = 0xff;
  *(undefined1 *)(param_1 + 0x5983) = 0x20;
  *(undefined1 *)(param_1 + 0x5984) = 0x3a;
  puVar9 = puVar6;
  do {
    puVar9 = puVar9 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar9;
  } while (puVar9 != (undefined1 *)((int)param_5 + 0xf));
  puVar2 = (undefined1 *)(param_1 + 0x5995);
  puVar5 = (undefined1 *)((int)puVar8 + -1);
  do {
    puVar5 = puVar5 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar5;
  } while (puVar2 != (undefined1 *)(param_1 + 0x59a5));
  *(char *)(param_1 + 0x59a6) = (char)param_2;
  *(undefined1 *)(param_1 + 0x59a7) = 0;
  *(undefined1 *)(param_1 + 0x59a8) = 0;
  *(undefined1 *)(param_1 + 0x59a9) = 0;
  *(undefined1 *)(param_1 + 0x59ab) = 0;
  *(undefined1 *)(param_1 + 0x59ac) = 0;
  *(undefined1 *)(param_1 + 0x59ad) = 0;
  puVar5 = (undefined1 *)(param_1 + 0x59ad);
  *(undefined1 *)(param_1 + 0x59aa) = param_3;
  if (param_2 == 0x87) {
    puVar9 = (undefined1 *)((int)param_7 + -1);
    do {
      puVar9 = puVar9 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar9;
    } while ((undefined1 *)((int)param_7 + 0xf) != puVar9);
    iVar10 = param_1 + 0x59be;
    if ((param_5[2] != 0 || (*param_5 != 0 || param_5[1] != 0)) || param_5[3] != 0) {
      *(undefined1 *)(param_1 + 0x59bf) = 1;
      piVar11 = &local_48;
      *(undefined1 *)(param_1 + 0x59be) = 1;
      puVar9 = (undefined1 *)(param_1 + 0x59bf);
      if (param_6 == (int *)0x0) goto LAB_001597d6;
      do {
        local_48 = *param_6;
        local_44 = (short)param_6[1];
        piVar12 = piVar11;
        while( true ) {
          piVar11 = (int *)((int)piVar12 + 1);
          puVar9 = puVar9 + 1;
          *puVar9 = (char)*piVar12;
          if ((undefined1 *)(param_1 + 0x59c5) == puVar9) goto LAB_001596e0;
          if (param_6 != (int *)0x0) break;
LAB_001597d6:
          local_48 = piVar7[0x515];
          local_44 = (short)piVar7[0x516];
          piVar12 = piVar11;
        }
      } while( true );
    }
  }
  else {
    do {
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar6;
    } while (puVar6 != puVar9);
    *(undefined1 *)(param_1 + 0x59bf) = 1;
    puVar9 = (undefined1 *)(param_1 + 0x59bf);
    *(undefined1 *)(param_1 + 0x59be) = 2;
    piVar11 = &local_40;
    do {
      if (param_6 == (int *)0x0) {
        local_40 = piVar7[0x515];
        local_3c = (short)piVar7[0x516];
      }
      else {
        local_40 = *param_6;
        local_3c = (short)param_6[1];
      }
      puVar9 = puVar9 + 1;
      *puVar9 = (char)*piVar11;
      piVar11 = (int *)((int)piVar11 + 1);
    } while (puVar9 != (undefined1 *)(param_1 + 0x59c5));
LAB_001596e0:
    iVar10 = param_1 + 0x59c6;
  }
  cVar1 = (char)iVar10 - (char)(param_1 + 0x59a6);
  *(char *)(param_1 + 0x5983) = cVar1;
  uVar3 = FUN_001584fc(param_5,puVar8,0x3a,param_1 + 0x59a6,cVar1);
  *(char *)(param_1 + 0x59a8) = (char)~uVar3;
  *(char *)(param_1 + 0x59a9) = (char)(~uVar3 >> 8);
  mDNSPlatformSendRawPacket(param_1 + 0x5970,iVar10,*(undefined4 *)(param_4 + 0x1c));
  return;
}
