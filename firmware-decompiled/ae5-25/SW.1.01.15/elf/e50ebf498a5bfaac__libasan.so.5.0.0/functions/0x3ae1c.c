// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e8f74、FUN_000e6ef0、FUN_000e6f10、s、FUN_000e44b8，使用字符串 "ERROR: AddressSanitizer: %s (%p): "，并访问全局量 DAT_000fff88，根据条件分支处理。
// 名称：FUN_0003ae1c
// 地址：0x3ae1c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003ae1c(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *local_48;
  uint local_44;
  uint local_40;
  undefined4 uStack_3c;
  undefined1 *local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;

  iVar1 = FUN_000e8f74();
  if (iVar1 == 0) {
    FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
    FUN_000e6f10("ERROR: AddressSanitizer: %s (%p):\n",param_1 + 4,*(undefined4 *)(param_1 + 0x408))
    ;
    puVar4 = &DAT_00115a58;
  }
  else {
    FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
    FUN_000e6f10("ERROR: AddressSanitizer: %s (%p):\n",param_1 + 4,*(undefined4 *)(param_1 + 0x408))
    ;
    puVar4 = &DAT_00100060;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar4);
  local_48 = (undefined1 *)0x0;
  local_44 = 0;
  local_40 = 0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) == 0) {
    uVar6 = DAT_00187970 + 0xff & -DAT_00187970;
    puVar2 = (undefined1 *)FUN_000e538c(uVar6,"InternalMmapVector");
    FUN_000e29fc(puVar2,local_48,local_40);
    FUN_000e5414(local_48,local_44);
    local_48 = puVar2;
    local_44 = uVar6;
    if (local_40 < 0x100) {
      if (uVar6 < 0x100) {
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_0003b0ea;
        uVar6 = DAT_00187970 + 0xff & -DAT_00187970;
        puVar2 = (undefined1 *)FUN_000e538c(uVar6,"InternalMmapVector");
        FUN_000e29fc(puVar2,local_48,local_40);
        FUN_000e5414(local_48,local_44);
        local_48 = puVar2;
        local_44 = uVar6;
      }
      FUN_000e2a6c(local_48 + local_40,0,0x100 - local_40);
    }
    local_40 = 0x100;
    uStack_3c = 0;
    *local_48 = 0;
    local_34 = 0;
    local_30 = 0;
    local_38 = (undefined1 *)0x0;
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
      uVar6 = DAT_00187970 - 1 & DAT_00187970;
    }
    else {
      uVar6 = DAT_00187970 - 1 & DAT_00187970;
    }
    if (uVar6 == 0) {
      uVar6 = DAT_00187970 + 0xff & -DAT_00187970;
      puVar2 = (undefined1 *)FUN_000e538c(uVar6,"InternalMmapVector");
      FUN_000e29fc(puVar2,local_38,local_30);
      FUN_000e5414(local_38,local_34);
      local_38 = puVar2;
      local_34 = uVar6;
      if (local_30 < 0x100) {
        if (uVar6 < 0x100) {
          if (DAT_00187970 == 0) {
            DAT_00187970 = FUN_000e44b8();
          }
          if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_0003b0ea;
          uVar6 = DAT_00187970 + 0xff & -DAT_00187970;
          puVar2 = (undefined1 *)FUN_000e538c(uVar6,"InternalMmapVector");
          FUN_000e29fc(puVar2,local_38,local_30);
          FUN_000e5414(local_38,local_34);
          local_38 = puVar2;
          local_34 = uVar6;
        }
        FUN_000e2a6c(local_38 + local_30,0,0x100 - local_30);
      }
      local_2c = 0;
      local_30 = 0x100;
      *local_38 = 0;
      FUN_00040d50(&local_48,param_1 + 0x408);
      FUN_00040d50(&local_38,param_1 + 0x428);
      uVar5 = *(undefined4 *)(param_1 + 0x40c);
      uVar3 = FUN_00040cc4(*(undefined4 *)(param_1 + 0x414));
      FUN_000e6ef0("  [1] size=%zd \'%s\' %s\n",uVar5,uVar3,local_48);
      uVar5 = *(undefined4 *)(param_1 + 0x42c);
      uVar3 = FUN_00040cc4(*(undefined4 *)(param_1 + 0x434));
      FUN_000e6ef0("  [2] size=%zd \'%s\' %s\n",uVar5,uVar3,local_38);
      if ((*(int *)(param_1 + 0x448) != 0) && (*(int *)(param_1 + 0x44c) != 0)) {
        FUN_000e6ef0("These globals were registered at these points:\n");
        FUN_000e6ef0("  [1]:\n");
        FUN_000e79b0(&local_28,*(undefined4 *)(param_1 + 0x448));
        FUN_000e8534(&local_28);
        FUN_000e6ef0("  [2]:\n");
        FUN_000e79b0(&local_28,*(undefined4 *)(param_1 + 0x44c));
        FUN_000e8534(&local_28);
      }
      FUN_000e6f10(
                  "HINT: if you don\'t care about these errors you may set ASAN_OPTIONS=detect_odr_violation=0\n"
                  );
      local_24 = 0;
      local_20 = 0;
      local_28 = (undefined1 *)0x0;
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) == 0) {
        uVar6 = DAT_00187970 + 0xff & -DAT_00187970;
        puVar2 = (undefined1 *)FUN_000e538c(uVar6,"InternalMmapVector");
        FUN_000e29fc(puVar2,local_28,local_20);
        FUN_000e5414(local_28,local_24);
        local_28 = puVar2;
        local_24 = uVar6;
        if (local_20 < 0x100) {
          if (uVar6 < 0x100) {
            if (DAT_00187970 == 0) {
              DAT_00187970 = FUN_000e44b8();
            }
            if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_0003b0ea;
            uVar6 = DAT_00187970 + 0xff & -DAT_00187970;
            puVar2 = (undefined1 *)FUN_000e538c(uVar6,"InternalMmapVector");
            FUN_000e29fc(puVar2,local_28,local_20);
            FUN_000e5414(local_28,local_24);
            local_28 = puVar2;
            local_24 = uVar6;
          }
          FUN_000e2a6c(local_28 + local_20,0,0x100 - local_20);
        }
        local_20 = 0x100;
        uStack_1c = 0;
        *local_28 = 0;
        uVar3 = FUN_00040cc4(*(undefined4 *)(param_1 + 0x414));
        FUN_000e6f30(&local_28,"%s: global \'%s\' at %s",param_1 + 4,uVar3,local_48);
        FUN_000de624(local_28,0);
        FUN_000e5414(local_28,local_24);
        FUN_000e5414(local_38,local_34);
        FUN_000e5414(local_48,local_44);
        return;
      }
    }
  }
LAB_0003b0ea:
  FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
