// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000142b8、FUN_00034170、FUN_0003cd9c、FUN_000136ae、FUN_00011c1e，使用字符串 "SendNDP: No interface with InterfaceID %p fou…"，并访问全局量 LAB_0001462a，根据条件分支处理。
// 名称：FUN_00014420
// 地址：0x14420
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00014420(int param_1,int param_2,undefined1 param_3,int param_4,int *param_5,
                 undefined4 param_6,undefined4 *param_7,int param_8)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *extraout_r2;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *local_5c;
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_48;
  undefined2 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined2 local_2a;

  local_38 = 0x2ff;
  uStack_34 = 0;
  local_30 = 0x1000000;
  local_2c = 0xff;
  local_2b = *(undefined1 *)((int)param_7 + 0xd);
  uVar8 = *(undefined4 *)(param_4 + 0x1c);
  local_2a = *(undefined2 *)((int)param_7 + 0xe);
  if (param_2 == 0x87) {
    puVar7 = &local_38;
  }
  else {
    puVar7 = param_7;
  }
  iVar3 = FUN_000142b8(*(undefined4 *)(param_1 + 0x2178),uVar8,param_6);
  if (iVar3 == 0) {
    uVar4 = FUN_00034170(param_4 + 4,*(int *)(param_4 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"SendNDP: No interface with InterfaceID %p found %s",uVar8,uVar4);
    return;
  }
  puVar5 = (undefined1 *)(param_8 + -1);
  puVar6 = (undefined1 *)(param_1 + 0x5cef);
  do {
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar5;
  } while (puVar5 != (undefined1 *)(param_8 + 5));
  puVar5 = (undefined1 *)(param_1 + 0x5cf5);
  puVar10 = &local_50;
  do {
    if (extraout_r2 == (undefined4 *)0x0) {
      local_50 = *(undefined4 *)(iVar3 + 0x15ac);
      local_4c = (short)*(undefined4 *)(iVar3 + 0x15b0);
    }
    else {
      local_50 = *extraout_r2;
      local_4c = *(undefined2 *)(extraout_r2 + 1);
    }
    puVar5 = puVar5 + 1;
    *puVar5 = *(undefined1 *)puVar10;
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  } while (puVar5 != (undefined1 *)(param_1 + 0x5cfb));
  *(undefined1 *)(param_1 + 0x5cfc) = 0x86;
  *(undefined1 *)(param_1 + 0x5cfd) = 0xdd;
  *(undefined1 *)(param_1 + 0x5cfe) = 0x60;
  *(undefined1 *)(param_1 + 0x5cff) = 0;
  *(undefined1 *)(param_1 + 0x5d00) = 0;
  *(undefined1 *)(param_1 + 0x5d01) = 0;
  *(undefined1 *)(param_1 + 0x5d02) = 0;
  *(undefined1 *)(param_1 + 0x5d03) = 0x20;
  *(undefined1 *)(param_1 + 0x5d04) = 0x3a;
  *(undefined1 *)(param_1 + 0x5d05) = 0xff;
  local_5c = (undefined1 *)((int)param_5 + -1);
  puVar6 = (undefined1 *)(param_1 + 0x5d05);
  puVar5 = local_5c;
  do {
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar5;
  } while (puVar5 != (undefined1 *)((int)param_5 + 0xf));
  puVar5 = (undefined1 *)((int)puVar7 + -1);
  puVar6 = (undefined1 *)(param_1 + 0x5d15);
  do {
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar5;
  } while (puVar5 != (undefined1 *)((int)puVar7 + 0xf));
  *(char *)(param_1 + 0x5d26) = (char)param_2;
  *(undefined1 *)(param_1 + 0x5d27) = 0;
  *(undefined1 *)(param_1 + 0x5d28) = 0;
  *(undefined1 *)(param_1 + 0x5d29) = 0;
  *(undefined1 *)(param_1 + 0x5d2a) = param_3;
  *(undefined1 *)(param_1 + 0x5d2b) = 0;
  *(undefined1 *)(param_1 + 0x5d2c) = 0;
  puVar5 = (undefined1 *)(param_1 + 0x5d2d);
  *(undefined1 *)(param_1 + 0x5d2d) = 0;
  if (param_2 == 0x87) {
    puVar6 = (undefined1 *)((int)param_7 + -1);
    do {
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar6;
    } while (puVar6 != (undefined1 *)((int)param_7 + 0xf));
    iVar9 = param_1 + 0x5d3e;
    if (((*param_5 == 0 && param_5[1] == 0) && param_5[2] == 0) && param_5[3] == 0)
    goto LAB_0001462a;
    *(undefined1 *)(param_1 + 0x5d3e) = 1;
    *(undefined1 *)(param_1 + 0x5d3f) = 1;
    puVar5 = (undefined1 *)(param_1 + 0x5d3f);
    puVar10 = &local_48;
    do {
      if (extraout_r2 == (undefined4 *)0x0) {
        local_48 = *(undefined4 *)(iVar3 + 0x15ac);
        local_44 = (short)*(undefined4 *)(iVar3 + 0x15b0);
      }
      else {
        local_48 = *extraout_r2;
        local_44 = *(undefined2 *)(extraout_r2 + 1);
      }
      puVar5 = puVar5 + 1;
      *puVar5 = *(undefined1 *)puVar10;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    } while ((undefined1 *)(param_1 + 0x5d45) != puVar5);
  }
  else {
    do {
      local_5c = local_5c + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *local_5c;
    } while (local_5c != (undefined1 *)((int)param_5 + 0xf));
    *(undefined1 *)(param_1 + 0x5d3e) = 2;
    *(undefined1 *)(param_1 + 0x5d3f) = 1;
    puVar5 = (undefined1 *)(param_1 + 0x5d3f);
    puVar10 = &local_40;
    do {
      if (extraout_r2 == (undefined4 *)0x0) {
        local_40 = *(undefined4 *)(iVar3 + 0x15ac);
        local_3c = (short)*(undefined4 *)(iVar3 + 0x15b0);
      }
      else {
        local_40 = *extraout_r2;
        local_3c = *(undefined2 *)(extraout_r2 + 1);
      }
      puVar5 = puVar5 + 1;
      *puVar5 = *(undefined1 *)puVar10;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    } while (puVar5 != (undefined1 *)(param_1 + 0x5d45));
  }
  iVar9 = param_1 + 0x5d46;
LAB_0001462a:
  cVar1 = (char)iVar9 - (char)(param_1 + 0x5d26);
  *(char *)(param_1 + 0x5d03) = cVar1;
  uVar2 = FUN_000136ae(param_5,puVar7,0x3a,param_1 + 0x5d26,cVar1);
  *(ushort *)(param_1 + 0x5d28) = ~uVar2;
  FUN_00011c1e(param_1 + 0x5cf0,iVar9,*(undefined4 *)(param_4 + 0x1c));
  return;
}
