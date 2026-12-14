// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00099d3c、FUN_0009a184、FUN_00099f5c、FUN_00099df8，操作全局量 LAB_00054edc、LAB_0005505a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00054e7c
// 地址：0x54e7c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00054e7c(uint *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [28];
  int local_2c;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  if (0x1000 < (int)uVar2) {
    return 1;
  }
  FUN_000a8b30(param_3,0x200);
  FUN_00099d3c(auStack_48,param_3,0x200,uVar2);
  local_50 = 0;
  local_4c = 0;
  local_2c = 1;
  if ((int)param_2 < 0) {
    uVar6 = param_1[1];
    uVar1 = param_1[9];
    uVar3 = uVar2 + uVar6;
    if (uVar3 < 0x20) {
      if (uVar1 == 0) {
        param_1[1] = uVar3;
        FUN_0009a184(param_1 + 2,uVar3,0);
        *param_1 = 0;
        param_1[1] = 0;
        goto LAB_00054edc;
      }
LAB_0005505a:
      if (uVar6 != 0) {
        FUN_00099f5c(param_1 + 2,*param_1,uVar6);
        uVar1 = param_1[9];
      }
    }
    else {
      if (uVar1 != 0) goto LAB_0005505a;
      FUN_0009a184(param_1 + 2,uVar6,0);
      uVar1 = param_1[9];
    }
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0009a184(param_1 + 2,uVar2,uVar1 & 0xff);
  }
LAB_00054edc:
  if ((int)uVar2 < 0x20) {
    uVar6 = uVar2;
  }
  else {
    uVar6 = uVar2;
    do {
      while( true ) {
        uVar3 = 0x20 - param_1[1];
        if ((int)uVar3 < 1) {
          uVar3 = *param_1;
          uVar1 = param_1[1] - 0x20;
          uVar7 = 0;
        }
        else {
          if (uVar3 == 0x20) {
            uVar7 = 0;
          }
          else {
            uVar7 = *param_1 << (uVar3 & 0xff);
          }
          uVar3 = FUN_00099df8(param_1 + 2);
          uVar1 = param_1[1];
          *param_1 = uVar3;
        }
        uVar7 = uVar3 >> (uVar1 & 0xff) | uVar7;
        param_1[1] = uVar1;
        uVar3 = local_4c + 0x20;
        if (0xffffffdf < local_4c) break;
        uVar3 = 0;
        if (local_4c != 0) {
          uVar3 = local_50 << (0x20 - local_4c & 0xff);
        }
        uVar6 = uVar6 - 0x20;
        FUN_00099f5c(auStack_48,uVar7 >> (local_4c & 0xff) | uVar3,0x20);
        local_50 = uVar7;
        if (uVar6 < 0x20) goto LAB_00054f60;
      }
      uVar6 = uVar6 - 0x20;
      local_50 = uVar7;
      local_4c = uVar3;
    } while (0x1f < uVar6);
LAB_00054f60:
    uVar6 = uVar2 & 0x1f;
    local_50 = uVar7;
  }
  if (uVar6 == 0) {
    uVar5 = local_4c;
  }
  else {
    uVar3 = param_1[1];
    uVar1 = uVar6 - uVar3;
    if ((int)uVar1 < 1) {
      uVar1 = *param_1;
      uVar7 = 0;
    }
    else {
      if (uVar1 == 0x20) {
        uVar7 = 0;
      }
      else {
        uVar7 = *param_1 << (uVar1 & 0xff);
      }
      uVar1 = FUN_00099df8(param_1 + 2);
      uVar3 = param_1[1] + 0x20;
      *param_1 = uVar1;
    }
    param_1[1] = uVar3 - uVar6;
    uVar5 = uVar6 + local_4c;
    uVar3 = (uVar1 >> (uVar3 - uVar6 & 0xff) | uVar7) & (&DAT_000c5e24)[uVar6];
    if (uVar5 < 0x20) {
      local_50 = local_50 << (uVar6 & 0xff) | uVar3;
    }
    else {
      uVar5 = (local_4c - 0x20) + uVar6;
      uVar6 = 0;
      if (local_4c != 0) {
        uVar6 = local_50 << (0x20 - local_4c & 0xff);
      }
      FUN_00099f5c(auStack_48,uVar3 >> (uVar5 & 0xff) | uVar6,0x20);
      local_50 = uVar3;
    }
  }
  if (local_2c == 0) {
    FUN_0009a184(auStack_48,uVar5);
  }
  else if (uVar5 != 0) {
    FUN_00099f5c(auStack_48,local_50,uVar5);
  }
  if ((int)param_2 < 1) {
    return 0;
  }
  uVar6 = param_1[1];
  uVar3 = uVar2 + uVar6;
  if (uVar3 < 0x20) {
    uVar1 = param_1[9];
    if (uVar1 == 0) {
      param_1[1] = uVar3;
      FUN_0009a184(param_1 + 2,uVar3);
      *param_1 = 0;
      param_1[1] = 0;
      return 0;
    }
  }
  else {
    uVar1 = param_1[9];
    if (uVar1 == 0) {
      FUN_0009a184(param_1 + 2,uVar6,0);
      uVar4 = (undefined1)param_1[9];
      goto LAB_00054fa8;
    }
  }
  uVar4 = (undefined1)uVar1;
  if (uVar6 != 0) {
    FUN_00099f5c(param_1 + 2,*param_1,uVar6);
    uVar4 = (undefined1)param_1[9];
  }
LAB_00054fa8:
  param_1[1] = 0;
  *param_1 = 0;
  FUN_0009a184(param_1 + 2,uVar2,uVar4);
  return 0;
}
