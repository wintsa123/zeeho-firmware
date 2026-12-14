// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000911d4、FUN_00099060、FUN_00080d04、FUN_00097766、FUN_000869d8，使用字符串 "169.254.0.0"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_00066ab4
// 地址：0x66ab4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00066ab4(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int local_a8;
  char *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint uStack_90;
  uint local_8c [3];
  ushort local_80;
  ushort local_78;
  undefined1 auStack_76 [6];
  undefined1 auStack_70 [10];
  undefined1 auStack_66 [6];
  undefined4 local_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  int iStack_4c;
  undefined2 local_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined4 local_40;
  int iStack_3c;
  uint local_38;
  int iStack_34;
  uint local_30;
  int aiStack_2c [2];

  iStack_5c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_9c = "169.254.0.0";
  local_60 = 0;
  local_50 = 0;
  local_48 = 0;
  uStack_46 = 0;
  uStack_44 = (undefined2)iStack_5c;
  uStack_42 = (undefined2)((uint)iStack_5c >> 0x10);
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  iStack_4c = iStack_5c;
  iStack_3c = iStack_5c;
  iStack_34 = iStack_5c;
  aiStack_2c[0] = iStack_5c;
  uVar2 = FUN_000911d4(param_2,"^fqr:l:v",&local_98,&local_9c,aiStack_2c);
  uVar3 = FUN_00099060(0x806);
  uVar3 = FUN_00080d04(0x11,10,uVar3);
  FUN_00097766(uVar3,3);
  if ((uVar2 & 1) == 0) {
    FUN_000869d8(DAT_000d9a58,0,0x18);
    DAT_000d91b0 = DAT_000d91b0 | 2;
  }
  iVar4 = FUN_00084db4("LOGGING");
  if (iVar4 != 0) {
    iVar5 = FUN_0008b8ec(iVar4,&DAT_000a7489);
    if (iVar5 == 0) {
      DAT_000d91b0 = 0;
    }
    else {
      iVar4 = FUN_0008b8ec(iVar4,"syslog");
      if (iVar4 == 0) {
        DAT_000d91b0 = 2;
      }
    }
  }
  iVar4 = FUN_0009907e(local_9c,local_8c);
  uVar8 = local_8c[0];
  if ((iVar4 == 0) || (uVar7 = FUN_0009905c(0xffff0000), (uVar7 & uVar8) != local_8c[0])) {
    pcVar6 = "invalid network address";
LAB_00066b46:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(pcVar6);
  }
  DAT_000d9240 = FUN_0009950c();
  if ((uVar2 & 4) != 0) {
    iVar4 = FUN_0009907e(local_98,local_8c);
    if ((iVar4 == 0) || (uVar8 = FUN_0009950c(local_8c[0]), (uVar8 & 0xffff0000) != DAT_000d9240)) {
      pcVar6 = "invalid link address";
      goto LAB_00066b46;
    }
    local_38 = local_8c[0];
  }
  iVar5 = DAT_000d91f4 + 0x3fffffff;
  iVar11 = param_2 + iVar5 * 4;
  *(undefined4 *)(param_2 + iVar5 * 4) = *(undefined4 *)(iVar11 + 4);
  *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar11 + 8);
  FUN_000974de("interface");
  iVar4 = FUN_0006698c(iVar11,"init",0);
  if (iVar4 != 0) {
    return 1;
  }
  FUN_000907ae(0xd922a,*(undefined4 *)(param_2 + iVar5 * 4),0xe);
  FUN_00080cf0(3,&DAT_000d9228,0x10);
  FUN_000973fc(&uStack_58,*(undefined4 *)(param_2 + iVar5 * 4));
  FUN_00097786(3,0x8927,&uStack_58,"SIOCGIFHWADDR");
  DAT_000d9238._0_2_ = uStack_46;
  DAT_000d9238._2_2_ = uStack_44;
  DAT_000d923c._0_2_ = uStack_42;
  FUN_0008876c(CONCAT22(uStack_42,uStack_44));
  if ((uVar2 & 1) == 0) {
    FUN_0001b400(0);
    FUN_000974ac("start, interface %s",*(undefined4 *)(param_2 + iVar5 * 4));
  }
  if (local_38 != 0) goto LAB_00066c48;
LAB_00066c2c:
  do {
    uVar1 = FUN_0008877c();
  } while (0xfdff < uVar1);
  local_38 = FUN_0009905c((uint)uVar1 + DAT_000d9240 + 0x100);
LAB_00066c48:
  iVar4 = 0;
  uVar8 = 0;
LAB_00066c50:
  local_94 = 3;
  uStack_90 = 1;
  if (local_30 == 0) {
    local_30 = FUN_0008877c();
    local_30 = local_30 % 1000;
LAB_00066c70:
    iVar9 = FUN_00080540();
    local_a8 = local_30 * 1000 + iVar9;
  }
  else if (-1 < (int)local_30) goto LAB_00066c70;
  iVar9 = FUN_0001c150(&local_94,1,local_30);
  if (iVar9 < 0) {
    return 1;
  }
  if (iVar9 == 0) {
    if (uVar8 == 0) {
      if (iVar4 < 3) {
        iVar4 = iVar4 + 1;
        local_30 = 1000;
        uVar7 = FUN_0008877c();
        local_30 = local_30 + uVar7 % 1000;
        FUN_00066a08(0,&local_60,local_38);
      }
      else {
        iVar4 = 0;
LAB_00066cd6:
        local_30 = 2000;
        iVar4 = iVar4 + 1;
        uVar8 = 1;
        FUN_00066a08(local_38,&DAT_000d9238);
      }
    }
    else {
      if (uVar8 == 1) {
        if (iVar4 < 3) goto LAB_00066cd6;
        FUN_0006698c(iVar11,&LAB_000b8ffe,local_38);
        if ((uVar2 & 2) != 0) {
          return 0;
        }
      }
      uVar8 = 2;
      local_30 = 0xffffffff;
    }
    goto LAB_00066c50;
  }
  if (0 < (int)local_30) {
    iVar9 = FUN_00080540();
    local_30 = (uint)(local_a8 - iVar9 & ~(local_a8 - iVar9 >> 0x1f)) / 1000 | 1;
  }
  if (-1 < (int)((uStack_90 >> 0x10) << 0x1f)) {
    if ((int)((uStack_90 >> 0x10) << 0x1c) < 0) {
      FUN_000974ac("iface %s is down",*(undefined4 *)(param_2 + iVar5 * 4));
      if (uVar8 < 2) {
        return 1;
      }
      FUN_0006698c(iVar11,"deconfig",local_38);
      return 1;
    }
    goto LAB_00066c50;
  }
  iVar9 = FUN_00097164(3,local_8c,0x2a);
  if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("read error");
  }
  uVar12 = (uint)local_80;
  uVar7 = FUN_00099060(0x806);
  if ((uVar12 != uVar7) ||
     (((uVar12 = (uint)local_78, uVar7 = FUN_00099060(1), uVar12 != uVar7 &&
       (uVar12 = (uint)local_78, uVar7 = FUN_00099060(2), uVar12 != uVar7)) ||
      (iVar9 = FUN_0008b2c4(auStack_76,&DAT_000d9238,6), iVar9 == 0)))) goto LAB_00066c50;
  iVar9 = FUN_0008b2c4(auStack_70,&local_38,4);
  uVar12 = (uint)local_78;
  uVar7 = FUN_00099060(1);
  if (((uVar12 == uVar7) && (iVar10 = FUN_0008b2c4(auStack_70,&DAT_000a2ad8,4), iVar10 == 0)) &&
     (iVar10 = FUN_0008b2c4(auStack_66,&local_38,4), iVar10 == 0)) {
    if (uVar8 < 2) goto LAB_00066e6c;
    if (iVar9 != 0) goto LAB_00066c50;
  }
  else {
    if (iVar9 != 0) goto LAB_00066c50;
    if (uVar8 < 2) goto LAB_00066e6c;
  }
  if (uVar8 != 2) {
    FUN_0006698c(iVar11,"deconfig");
    local_30 = 0;
    iStack_34 = 0;
    goto LAB_00066c2c;
  }
  local_30 = 10000;
  uVar8 = 3;
  FUN_00066a08(local_38,&DAT_000d9238);
  goto LAB_00066c50;
LAB_00066e6c:
  iVar4 = iStack_34 + 1;
  iStack_34 = iVar4;
  uVar8 = FUN_0008877c();
  uVar7 = iVar4 * 1000;
  local_30 = ((uVar8 - (uVar8 / uVar7) * uVar7) + 500) * 2;
  goto LAB_00066c2c;
}
