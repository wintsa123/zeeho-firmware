// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021ac0、FUN_00019b18、SBORROW4、FUN_00019bd0、FUN_00021aa8，操作全局量 LAB_00021b74、LAB_00021b46，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021b08
// 地址：0x21b08
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00021b08(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  uint local_48;
  uint local_44;
  undefined8 local_40;
  undefined8 local_38;

  local_4c = (byte *)*param_3;
  local_54 = (byte *)*param_1;
  local_50 = (byte *)*param_2;
LAB_00021b74:
  do {
    if (*local_50 == 0) {
      if (*local_4c == 0) {
        *local_54 = 0;
        *param_1 = local_54 + 1;
        *param_2 = local_50 + 1;
        *param_3 = local_4c + 1;
        return;
      }
      local_48 = 0x7fffffff;
      uVar6 = local_48;
LAB_00021b46:
      local_48 = uVar6;
      bVar5 = *local_4c;
      if (bVar5 == 1) goto LAB_00021b9a;
LAB_00021b4c:
      if (bVar5 == 0) {
        local_44 = 0x7fffffff;
        if (local_48 == 0x7fffffff) goto LAB_00021c44;
        goto LAB_00021b5c;
      }
      local_44 = 0;
      if (local_48 == 0) {
        local_40 = 0;
        local_38 = 0;
        iVar1 = 0;
        goto LAB_00021c4e;
      }
      if (-1 < (int)local_48) goto LAB_00021bb0;
LAB_00021bd4:
      iVar1 = FUN_00021ac0(&local_54);
    }
    else {
      if (*local_50 != 1) {
        local_48 = 0;
        uVar6 = local_48;
        goto LAB_00021b46;
      }
      uVar6 = (uint)local_50[1];
      if (-1 < (int)((uint)local_50[1] << 0x18)) goto LAB_00021b46;
      FUN_00019b18(local_50 + 1,&local_48);
      bVar5 = *local_4c;
      if (bVar5 != 1) goto LAB_00021b4c;
LAB_00021b9a:
      uVar6 = (uint)local_4c[1];
      if ((int)(uVar6 << 0x18) < 0) {
        FUN_00019b18(local_4c + 1,&local_44);
        bVar9 = SBORROW4(local_48,local_44);
        iVar1 = local_48 - local_44;
        if (local_48 == local_44) goto LAB_00021c00;
      }
      else {
        bVar9 = SBORROW4(local_48,uVar6);
        iVar1 = local_48 - uVar6;
        local_44 = uVar6;
        if (local_48 == uVar6) {
LAB_00021c00:
          local_40 = 0;
          local_38 = 0;
          if (local_44 == 0) {
            iVar1 = 0;
            goto LAB_00021c4e;
          }
LAB_00021c44:
          local_38 = 0;
          local_40 = 0;
          iVar1 = FUN_00021ac0(&local_54,local_44);
LAB_00021c4e:
          local_4c = local_4c + iVar1;
          local_50 = local_50 + iVar1;
          uVar7 = 0;
          FUN_00019bd0(&local_50,&local_40);
          iVar8 = 0;
          FUN_00019bd0(&local_4c,&local_38);
          uVar6 = (uint)local_40;
          iVar2 = local_40._4_4_;
          uVar4 = (uint)local_38;
          iVar1 = local_38._4_4_;
LAB_00021c88:
          while( true ) {
            if ((int)((iVar2 - iVar1) - (uint)(uVar6 < uVar4)) < 0 !=
                (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)(uVar6 < uVar4)))) {
              uVar4 = uVar6;
              iVar1 = iVar2;
            }
            uVar6 = uVar4 - uVar7;
            uVar7 = (iVar1 - iVar8) - (uint)(uVar4 < uVar7);
            do {
              pbVar3 = local_54;
              bVar5 = (byte)uVar6;
              uVar6 = uVar6 >> 7 | uVar7 << 0x19;
              uVar7 = uVar7 >> 7;
              local_54 = pbVar3 + 1;
              *pbVar3 = bVar5 | 0x80;
            } while (uVar6 != 0 || uVar7 != 0);
            uVar7 = uVar4 - 2;
            *pbVar3 = bVar5 & 0x7f;
            iVar8 = iVar1 + -1 + (uint)(1 < uVar4);
            if (!(local_40._4_4_ != local_38._4_4_ || (uint)local_40 != (uint)local_38)) break;
            if ((int)((local_40._4_4_ - local_38._4_4_) - (uint)((uint)local_40 < (uint)local_38)) <
                0 == (SBORROW4(local_40._4_4_,local_38._4_4_) !=
                     SBORROW4(local_40._4_4_ - local_38._4_4_,
                              (uint)((uint)local_40 < (uint)local_38)))) {
              if ((*local_4c & 0xfe) != 0) goto LAB_00021d52;
              goto LAB_00021d32;
            }
            if ((*local_50 & 0xfe) != 0) {
              FUN_00021aa8(&local_50,&local_40);
              goto LAB_00021d5a;
            }
            local_40 = 0x7fffffff;
LAB_00021d02:
            if (!(local_38._4_4_ != 0 || (uint)local_38 != 0x7fffffff)) goto LAB_00021b74;
            uVar6 = (uint)local_40;
            iVar2 = local_40._4_4_;
            uVar4 = (uint)local_38;
            iVar1 = local_38._4_4_;
          }
          if ((*local_50 & 0xfe) == 0) {
            local_40 = 0x7fffffff;
          }
          else {
            FUN_00021aa8(&local_50,&local_40);
          }
          if ((*local_4c & 0xfe) == 0) {
LAB_00021d32:
            local_38 = 0x7fffffff;
            uVar6 = (uint)local_40;
            iVar2 = local_40._4_4_;
            if (local_40._4_4_ == 0 && (uint)local_40 == 0x7fffffff) goto LAB_00021b74;
          }
          else {
LAB_00021d52:
            FUN_00021aa8(&local_4c,&local_38);
LAB_00021d5a:
            uVar6 = (uint)local_40;
            iVar2 = local_40._4_4_;
            if (!(local_40._4_4_ != 0 || (uint)local_40 != 0x7fffffff)) {
              goto LAB_00021d02;
            }
          }
          uVar4 = (uint)local_38;
          iVar1 = local_38._4_4_;
          goto LAB_00021c88;
        }
      }
      if (iVar1 < 0 == bVar9) {
        if (local_44 == 0) {
LAB_00021bb0:
          uVar6 = local_44;
        }
        else {
          uVar6 = FUN_00021ac0(&local_54,local_44);
        }
        local_4c = local_4c + uVar6;
        FUN_0001b454(&local_54,&local_4c);
        goto LAB_00021b74;
      }
LAB_00021b5c:
      iVar1 = 0;
      if (local_48 != 0) goto LAB_00021bd4;
    }
    local_50 = local_50 + iVar1;
    FUN_0001b454(&local_54,&local_50);
  } while( true );
}
