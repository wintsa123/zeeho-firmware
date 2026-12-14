// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00095e44、FUN_000812cc、FUN_0008b6e8、FUN_0008b864、FUN_000902da，使用字符串 "default"，并访问全局量 DAT_000b5660，根据条件分支处理。
// 名称：FUN_0006ab44
// 地址：0x6ab44
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006ab44(int param_1,uint *param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  char *pcVar10;
  uint *puVar11;
  uint *local_84 [2];
  undefined4 local_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  uint local_64;
  undefined1 auStack_58 [16];
  undefined4 local_48;
  uint local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ushort local_38;
  short local_2c;
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  short local_1c;

  local_84[0] = param_2;
  puVar1 = (undefined *)FUN_00095e44(&DAT_000b5660,local_84);
  puVar11 = local_84[0];
  puVar9 = local_84[0];
  if (*local_84[0] != 0) goto LAB_0006ab62;
LAB_0006ab5e:
  do {
    FUN_000812cc();
    puVar9 = puVar11;
LAB_0006ab62:
    FUN_0008b6e8(auStack_6c,0,0x54);
    puVar11 = (uint *)*puVar9;
    local_84[0] = puVar9 + 1;
    puVar2 = (undefined1 *)FUN_0008b864(puVar11,0x2f);
    if (puVar2 == (undefined1 *)0x0) {
      pcVar10 = "default";
    }
    else {
      pcVar10 = (char *)0x0;
      uVar3 = FUN_000902da(puVar2 + 1,0,0x20);
      local_44 = FUN_0009905c(~(0xffffffffU >> (uVar3 & 0xff)));
      *puVar2 = 0;
      local_48 = CONCAT22(local_48._2_2_,2);
    }
    uVar3 = FUN_0001eaa8(puVar11,auStack_68,(uint)puVar1 & 2);
    if ((int)uVar3 < 0) {
LAB_0006abb6:
      pcVar4 = "resolving %s";
LAB_0006abb8:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar4,puVar11);
    }
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0x2f;
    }
    if (puVar1 != (undefined *)0x0) {
      uVar3 = (uint)puVar1 & 1;
    }
    puVar1 = &DAT_000b566f;
    if (uVar3 == 0) {
      local_38 = 5;
    }
    else {
      local_38 = 1;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            if (*local_84[0] == 0) {
              if (((int)((uint)local_38 << 0x16) < 0) && (local_28 == (char *)0x0)) {
                local_28 = "lo";
              }
              if (local_44 != 0) {
                uVar3 = FUN_0009950c();
                puVar11 = (uint *)~uVar3;
                if ((int)((uint)local_38 << 0x1d) < 0) {
                  if (puVar11 != (uint *)0xffffffff) {
                    pcVar4 = "netmask %.8x and host route conflict";
                    goto LAB_0006abb8;
                  }
                }
                else if ((-uVar3 & (uint)puVar11) != 0) {
                  pcVar4 = "bogus netmask %s";
                  puVar11 = (uint *)pcVar10;
                  goto LAB_0006abb8;
                }
                if ((local_64 & ~local_44) != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_000974c8("netmask and route address conflict");
                }
              }
              if ((param_1 == 1) && ((int)((uint)local_38 << 0x1d) < 0)) {
                local_44 = 0xffffffff;
              }
              uVar6 = FUN_00080d04(2,2,0);
              if (param_1 == 1) {
                uVar7 = 0x890b;
                pcVar10 = "SIOCADDRT";
              }
              else {
                pcVar10 = "SIOCDELRT";
                uVar7 = 0x890c;
              }
              FUN_00097786(uVar6,uVar7,auStack_6c,pcVar10);
              return;
            }
            uVar3 = FUN_00095e44(&DAT_000b566f,local_84);
            if (-1 < (int)(uVar3 << 0x1a)) break;
            local_38 = *(ushort *)(&DAT_000a54f2 + (uVar3 & 3) * 2) | local_38;
          }
          puVar11 = (uint *)local_84[0][-1];
          if (uVar3 != 0x10) break;
          local_2c = FUN_000902d4(puVar11);
          local_2c = local_2c + 1;
        }
        if (uVar3 == 0x11) break;
        if (uVar3 == 0x12) {
          if ((int)((uint)local_38 << 0x1e) < 0) goto LAB_0006ab5e;
          iVar5 = FUN_0001eaa8(puVar11,auStack_58,1);
          local_38 = local_38 | 2;
          if (iVar5 != 0) {
            if (iVar5 < 0) goto LAB_0006abb6;
            pcVar4 = "gateway %s is a NETWORK";
            goto LAB_0006abb8;
          }
        }
        else if (uVar3 == 0x13) {
          local_38 = local_38 | 0x40;
          local_24 = FUN_000902da(puVar11,0x40,0x8000);
        }
        else if (uVar3 == 0x14) {
          local_38 = local_38 | 0x80;
          local_20 = FUN_000902da(puVar11,0x80,0x7fffffff);
        }
        else if (uVar3 == 0x15) {
          local_38 = local_38 | 0x100;
          local_1c = FUN_000902d4(puVar11);
          uVar3 = FUN_00084b14(2);
          local_1c = local_1c * (short)(uVar3 / 100);
        }
        else {
          if ((local_28 != (char *)0x0) ||
             ((uVar3 != 0x16 &&
              ((uVar3 != 0 ||
               (puVar8 = local_84[0] + 1, puVar9 = local_84[0] + 1, local_84[0] = puVar8,
               *puVar9 != 0)))))) goto LAB_0006ab5e;
          local_28 = (char *)local_84[0][-1];
        }
      }
      if (local_44 != 0) break;
      iVar5 = FUN_0001eaa8(puVar11,&local_7c);
      if (iVar5 < 0) goto LAB_0006abb6;
      local_48 = local_7c;
      local_44 = uStack_78;
      uStack_40 = uStack_74;
      uStack_3c = uStack_70;
      pcVar10 = (char *)puVar11;
    }
  } while( true );
}
