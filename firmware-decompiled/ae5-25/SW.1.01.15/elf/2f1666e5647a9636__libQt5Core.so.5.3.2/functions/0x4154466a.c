// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2fc、FUN_4154a32c、FUN_415492c2、FUN_4154a2e4、FUN_4154a2e8，操作全局量 LAB_41544982、LAB_41544978，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4154466a
// 地址：0x4154466a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4154466a(undefined2 *param_1,uint param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint local_24;
  int iStack_20;

  local_24 = param_2;
  iStack_20 = param_3;
  if ((param_2 & 1) == 0) {
    *param_1 = 0;
  }
  else {
    local_24 = FUN_4154a2fc(param_4,2,param_3,param_2 & 1,param_1);
    if (local_24 != 0) {
      return local_24;
    }
    puVar5 = *(undefined1 **)(param_4 + 4);
    *(undefined1 **)(param_4 + 4) = puVar5 + 2;
    *param_1 = CONCAT11(*puVar5,puVar5[1]);
    FUN_4154a32c(param_4);
  }
  if ((param_2 & 2) == 0) {
    param_1[1] = 0;
  }
  else {
    local_24 = FUN_4154a2fc(param_4,2);
    if (local_24 != 0) {
      return local_24;
    }
    puVar5 = *(undefined1 **)(param_4 + 4);
    *(undefined1 **)(param_4 + 4) = puVar5 + 2;
    param_1[1] = CONCAT11(*puVar5,puVar5[1]);
    FUN_4154a32c(param_4);
  }
  if ((param_2 & 4) == 0) {
    param_1[2] = 0;
  }
  else {
    local_24 = FUN_4154a2fc(param_4,2);
    if (local_24 != 0) {
      return local_24;
    }
    puVar5 = *(undefined1 **)(param_4 + 4);
    *(undefined1 **)(param_4 + 4) = puVar5 + 2;
    param_1[2] = CONCAT11(*puVar5,puVar5[1]);
    FUN_4154a32c(param_4);
  }
  if ((param_2 & 8) == 0) {
    param_1[3] = 0;
  }
  else {
    local_24 = FUN_4154a2fc(param_4,2);
    if (local_24 != 0) {
      return local_24;
    }
    puVar5 = *(undefined1 **)(param_4 + 4);
    *(undefined1 **)(param_4 + 4) = puVar5 + 2;
    param_1[3] = CONCAT11(*puVar5,puVar5[1]);
    FUN_4154a32c(param_4);
  }
  if ((param_2 & 0xf0) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_415492c2(0x30,&local_24);
    *(undefined4 **)(param_1 + 4) = puVar3;
    if (local_24 != 0) {
      return local_24;
    }
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    local_24 = FUN_4154a2fc(param_4,2);
    if (local_24 != 0) goto LAB_41544982;
    puVar5 = *(undefined1 **)(param_4 + 4);
    *(undefined1 **)(param_4 + 4) = puVar5 + 2;
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    FUN_4154a32c(param_4);
    if (CONCAT11(uVar1,uVar2) != 0) {
      uVar4 = FUN_4154a2e4(param_4);
      local_24 = FUN_4154a2e8(param_4,(uint)CONCAT11(uVar1,uVar2) + param_3);
      if ((local_24 != 0) ||
         (local_24 = FUN_4154a13e(*(undefined4 *)(param_1 + 4),param_4), local_24 != 0))
      goto LAB_41544982;
      local_24 = FUN_4154a2e8(param_4,uVar4);
    }
  }
  if ((int)(param_2 << 0x1a) < 0) {
    local_24 = FUN_4154a2fc(param_4,2);
    if (local_24 == 0) {
      puVar5 = *(undefined1 **)(param_4 + 4);
      *(undefined1 **)(param_4 + 4) = puVar5 + 2;
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      FUN_4154a32c(param_4);
      if (CONCAT11(uVar1,uVar2) != 0) {
        uVar4 = FUN_4154a2e4(param_4);
        local_24 = FUN_4154a2e8(param_4,(uint)CONCAT11(uVar1,uVar2) + param_3);
        if ((local_24 != 0) ||
           (local_24 = FUN_4154a13e(*(int *)(param_1 + 4) + 4,param_4), local_24 != 0))
        goto LAB_41544978;
        local_24 = FUN_4154a2e8(param_4,uVar4);
      }
      goto LAB_41544816;
    }
  }
  else {
LAB_41544816:
    if ((int)(param_2 << 0x19) < 0) {
      local_24 = FUN_4154a2fc(param_4,2);
      if (local_24 == 0) {
        puVar5 = *(undefined1 **)(param_4 + 4);
        *(undefined1 **)(param_4 + 4) = puVar5 + 2;
        uVar1 = *puVar5;
        uVar2 = puVar5[1];
        FUN_4154a32c(param_4);
        if (CONCAT11(uVar1,uVar2) != 0) {
          uVar4 = FUN_4154a2e4(param_4);
          local_24 = FUN_4154a2e8(param_4,(uint)CONCAT11(uVar1,uVar2) + param_3);
          if ((local_24 != 0) ||
             (local_24 = FUN_4154a13e(*(int *)(param_1 + 4) + 8,param_4), local_24 != 0))
          goto LAB_4154496e;
          local_24 = FUN_4154a2e8(param_4,uVar4);
        }
        goto LAB_41544876;
      }
    }
    else {
LAB_41544876:
      if ((int)(param_2 << 0x18) < 0) {
        local_24 = FUN_4154a2fc(param_4,2);
        if (local_24 == 0) {
          puVar5 = *(undefined1 **)(param_4 + 4);
          *(undefined1 **)(param_4 + 4) = puVar5 + 2;
          uVar1 = *puVar5;
          uVar2 = puVar5[1];
          FUN_4154a32c(param_4);
          if (CONCAT11(uVar1,uVar2) != 0) {
            uVar4 = FUN_4154a2e4(param_4);
            local_24 = FUN_4154a2e8(param_4,param_3 + (uint)CONCAT11(uVar1,uVar2));
            if ((local_24 != 0) ||
               (local_24 = FUN_4154a13e(*(int *)(param_1 + 4) + 0xc,param_4), local_24 != 0))
            goto LAB_41544964;
            local_24 = FUN_4154a2e8(param_4,uVar4);
          }
          goto LAB_415448d0;
        }
      }
      else {
LAB_415448d0:
        if ((int)(param_2 << 0x17) < 0) {
          local_24 = FUN_4154a2fc(param_4,2);
          if (local_24 != 0) goto LAB_41544964;
          *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 2;
          FUN_4154a32c(param_4);
        }
        if ((int)(param_2 << 0x16) < 0) {
          local_24 = FUN_4154a2fc(param_4,2);
          if (local_24 != 0) goto LAB_41544964;
          *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 2;
          FUN_4154a32c(param_4);
        }
        if ((int)(param_2 << 0x15) < 0) {
          local_24 = FUN_4154a2fc(param_4,2);
          if (local_24 != 0) goto LAB_41544964;
          *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 2;
          FUN_4154a32c(param_4);
        }
        if ((param_2 & 0x800) == 0) {
          return 0;
        }
        local_24 = FUN_4154a2fc(param_4,2);
        if (local_24 == 0) {
          *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 2;
          FUN_4154a32c(param_4);
          return 0;
        }
      }
LAB_41544964:
      if (*(int *)(param_1 + 4) != 0) {
        FUN_4154a236(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
      }
    }
LAB_4154496e:
    if (*(int *)(param_1 + 4) != 0) {
      FUN_4154a236(*(undefined4 *)(*(int *)(param_1 + 4) + 8));
    }
  }
LAB_41544978:
  if (*(int *)(param_1 + 4) != 0) {
    FUN_4154a236(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  }
LAB_41544982:
  if (*(int *)(param_1 + 4) != 0) {
    FUN_415492fe();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return local_24;
}
