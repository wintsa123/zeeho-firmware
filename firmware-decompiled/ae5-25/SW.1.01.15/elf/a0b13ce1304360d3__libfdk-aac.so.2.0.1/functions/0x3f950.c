// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0003f690、FUN_000a8de0、FUN_000a8cdc、FUN_000a8b30，操作全局量 DAT_000b95c0、LAB_0003fc20，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f950
// 地址：0x3f950
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003f950(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            uint param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *__dest;
  int iVar6;
  int local_68;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined2 auStack_38 [10];

  if (param_1 == (int *)0x0) {
    return 0x20;
  }
  iVar3 = 0;
  for (local_68 = param_4 - param_5; 0 < local_68; local_68 = local_68 - param_5) {
    iVar3 = iVar3 + 1;
  }
  if (8 < param_7) {
    return 0x40;
  }
  if ((uint)param_1[0x75] < param_7) {
    return 0x40;
  }
  if (2 < iVar3 || local_68 < -0x800) {
    return 0x40;
  }
  __dest = param_1 + 2;
  memcpy(__dest,&DAT_000b95c0,0x34);
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  if (param_2 == 0) {
    if ((param_1[0xf] + local_68 == 0) && (param_1[0x12] == param_8)) {
      if (*param_1 == 0) {
        if (param_3 == 0) {
LAB_0003fc20:
          param_1[0x11] = param_7;
          param_1[0xf] = -local_68;
          param_1[0x10] = iVar3;
          param_1[0x12] = param_8;
          *param_1 = param_3;
          return 0;
        }
        FUN_0003f690(__dest,param_7,0,param_1 + 0x14);
        FUN_0003f690(__dest,param_7,0,param_1 + 0x2f);
        FUN_0003f690(__dest,param_7,0,param_1 + 0x4a);
      }
      else if (param_3 == 0) {
        param_1[0x76] = *param_1;
        goto LAB_0003fc20;
      }
      goto LAB_0003f9f2;
    }
    if (param_1[0x12] == 0) goto LAB_0003f9ce;
    local_5c = -1;
    local_58 = -1;
    local_54 = -1;
    if (param_9 == 2) {
      FUN_000a8de0(auStack_50,&DAT_000e5cb8,0xf,0);
      FUN_000a8de0(auStack_44,&DAT_000e5cb8,0xf,0);
    }
    else {
      FUN_000a8de0(auStack_50,0,0,param_9 == 0);
      FUN_000a8de0(auStack_44,0,0,param_9 == 0);
    }
    if (param_8 == 1) {
      if (param_7 == 2) goto LAB_0003fa9c;
      iVar5 = FUN_000a8cdc(auStack_50,0,param_1[0x12]);
      local_58 = FUN_000a8cdc(auStack_44,0,1);
    }
    else if ((param_8 - 2U < 5) && (1 < param_1[0x11])) {
      iVar5 = FUN_000a8cdc(auStack_50,param_1[0x12] != 2);
      if (param_1[0x12] == 2) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
      local_5c = FUN_000a8cdc(auStack_50,uVar1);
      local_58 = FUN_000a8cdc(auStack_44,param_8 != 2);
      if (param_8 == 2) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
      local_54 = FUN_000a8cdc(auStack_44,uVar1);
    }
    else {
LAB_0003fa9c:
      iVar5 = -1;
    }
    FUN_000a8b30(auStack_38,0x10);
    iVar2 = param_1[0x11];
    iVar4 = 0;
    if (iVar2 <= (int)param_7) {
      iVar4 = param_1[0xf] + -1;
    }
    do {
      iVar6 = param_1[0x13];
      if ((iVar5 != -1) && (local_58 != -1)) {
        auStack_38[local_58] = *(undefined2 *)(iVar6 + (iVar2 * iVar4 + iVar5) * 2);
      }
      if ((local_5c != -1) && (local_54 != -1)) {
        auStack_38[local_54] = *(undefined2 *)(iVar6 + (iVar2 * iVar4 + local_5c) * 2);
      }
      memcpy((void *)(param_7 * 2 * iVar4 + iVar6),auStack_38,param_7 * 2);
      iVar2 = param_1[0x11];
      if ((int)param_7 < iVar2) {
        iVar6 = 1;
      }
      else {
        iVar6 = -1;
      }
      iVar4 = iVar4 + iVar6;
    } while (iVar4 < param_1[0xf] && -1 < iVar4);
  }
  else {
LAB_0003f9ce:
    FUN_000a8b30(param_1[0x13],param_1[0x75] << 0xc);
  }
  FUN_000a8b30(param_1 + 0x14,0x144);
  param_1[0x65] = 0;
  param_1[0x77] = 1;
LAB_0003f9f2:
  local_68 = -local_68;
  param_1[0x11] = param_7;
  param_1[0xf] = local_68;
  param_1[0x10] = iVar3;
  *param_1 = param_3;
  param_1[0x12] = param_8;
  if ((param_3 - 1U < 2) &&
     (iVar3 = FUN_0003df70(param_1[1],0,0,param_5,param_6,param_8,param_9,1), iVar3 != 0)) {
    return 0x40;
  }
  return 0;
}
