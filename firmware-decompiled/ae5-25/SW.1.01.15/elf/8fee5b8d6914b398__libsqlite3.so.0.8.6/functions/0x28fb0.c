// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、FUN_0001a228、FUN_0001a26c、FUN_00019e70、sqlite3_malloc，操作全局量 LAB_0002906e、LAB_000290ba，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028fb0
// 地址：0x28fb0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char FUN_00028fb0(char *param_1,undefined4 *param_2,int param_3,byte *param_4,int param_5)

{
  longlong lVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined8 uVar14;
  undefined8 *local_84;
  byte *local_78;
  int local_74;
  byte *local_60;
  undefined8 *local_5c;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;

  if (param_4 == (byte *)0x0) {
    sqlite3_free(*param_2);
    local_74 = param_2[0xb];
    *param_2 = 0;
    param_2[1] = 0;
    cVar10 = '\0';
    goto LAB_0002906e;
  }
  local_74 = param_2[0xb];
  if (local_74 < 0) {
    cVar10 = '\0';
    *param_2 = param_4;
    param_2[1] = param_5;
    goto LAB_0002906e;
  }
  local_78 = (byte *)*param_2;
  if (local_78 == (byte *)0x0) {
    sqlite3_free(param_4);
    local_74 = param_2[0xb];
    cVar10 = '\0';
    goto LAB_0002906e;
  }
  if (local_74 < param_3) {
    local_74 = param_3 - local_74;
    iVar9 = param_2[1];
    iVar11 = param_5;
    pbVar12 = param_4;
  }
  else {
    iVar11 = param_2[1];
    local_74 = local_74 - param_3;
    iVar9 = param_5;
    pbVar12 = local_78;
    local_78 = param_4;
  }
  cVar10 = *param_1;
  pbVar8 = local_78 + iVar9;
  pbVar13 = pbVar12 + iVar11;
  local_40 = 0;
  local_50 = local_78;
  local_38 = 0;
  local_44 = 0;
  local_30 = 0;
  local_4c = pbVar12;
  if (cVar10 == '\0') {
    local_48 = pbVar12;
    FUN_0001a228(&local_50,pbVar8,0);
    FUN_0001a228(&local_4c,pbVar13,0,&local_38);
    if (local_50 == (byte *)0x0) {
      iVar11 = (int)local_48 - (int)pbVar12;
    }
    else {
      uVar6 = 1;
      iVar9 = 0;
      local_60 = pbVar12;
LAB_000290ba:
      local_5c = &local_38;
      do {
        uVar3 = local_44;
        pbVar2 = local_48;
        local_84 = &local_40;
        if (local_4c == (byte *)0x0) break;
        lVar1 = (ulonglong)((uint)local_40 - (uint)local_38) * (ulonglong)uVar6;
        iVar11 = (int)((ulonglong)lVar1 >> 0x20) +
                 uVar6 * ((local_40._4_4_ - local_38._4_4_) -
                         (uint)((uint)local_40 < (uint)local_38)) +
                 ((uint)local_40 - (uint)local_38) * iVar9;
        if ((int)lVar1 == 0 && iVar11 == 0) {
          uVar14 = local_30;
          uVar4 = FUN_0001a26c(&local_48,cVar10,&local_30,&local_44,(uint)local_40,local_40._4_4_);
          iVar11 = FUN_00019e70(uVar4,local_74,0,1,&local_50,&local_4c);
          if (iVar11 == 0) {
            local_48 = pbVar2;
            local_44 = uVar3;
            local_30 = uVar14;
          }
          FUN_0001a228(&local_50,pbVar8,cVar10,local_84);
          FUN_0001a228(&local_4c,pbVar13,cVar10,local_5c);
        }
        else if (iVar11 < 0) {
          bVar7 = *local_50;
          if (bVar7 != 0) {
            do {
              bVar5 = bVar7 & 0x80;
              local_50 = local_50 + 1;
              bVar7 = *local_50;
            } while (bVar5 != 0 || bVar7 != 0);
          }
          local_50 = local_50 + 1;
          FUN_0001a228(&local_50,pbVar8,cVar10,local_84);
        }
        else {
          bVar7 = *local_4c;
          if (bVar7 != 0) {
            do {
              bVar5 = bVar7 & 0x80;
              local_4c = local_4c + 1;
              bVar7 = *local_4c;
            } while (bVar5 != 0 || bVar7 != 0);
          }
          local_4c = local_4c + 1;
          FUN_0001a228(&local_4c,pbVar13,cVar10,local_5c);
        }
      } while (local_50 != (byte *)0x0);
      iVar11 = (int)local_48 - (int)local_60;
      if (cVar10 != '\0') goto LAB_00029056;
    }
  }
  else {
    local_60 = (byte *)sqlite3_malloc(iVar11 + 10);
    if (local_60 == (byte *)0x0) {
      cVar10 = '\a';
    }
    else {
      local_48 = local_60;
      FUN_0001a228(&local_50,pbVar8,0);
      FUN_0001a228(&local_4c,pbVar13,0,&local_38);
      uVar6 = 0xffffffff;
      iVar9 = -1;
      if (local_50 != (byte *)0x0) goto LAB_000290ba;
      iVar11 = (int)local_48 - (int)local_60;
LAB_00029056:
      cVar10 = '\0';
      sqlite3_free(pbVar12);
      pbVar12 = local_60;
    }
  }
  sqlite3_free(local_78);
  local_74 = param_2[0xb];
  *param_2 = pbVar12;
  param_2[1] = iVar11;
LAB_0002906e:
  if (local_74 < param_3) {
    param_2[0xb] = param_3;
  }
  return cVar10;
}
