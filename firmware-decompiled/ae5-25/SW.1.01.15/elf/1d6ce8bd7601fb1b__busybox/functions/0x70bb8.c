// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_00070b00、FUN_000965b0、FUN_000977ac、FUN_00096600，使用字符串 "%s is already a slave"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00070bb8
// 地址：0x70bb8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00070bb8(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  ushort local_40;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined6 uStack_36;

  puVar1 = DAT_000d9a80;
  if (((int)(short)DAT_000d9a80[0x26] & 0x800U) != 0) {
    FUN_000974ac("%s is already a slave");
    return 1;
  }
  iVar2 = FUN_00070b00(param_2,(int)(short)DAT_000d9a80[0x26]);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*puVar1 < 2) {
    puVar6 = &DAT_000a5528;
    iVar2 = 0;
    do {
      iVar3 = FUN_000965b0(*puVar6,auStack_50,param_1);
      if (iVar3 < 0) {
        local_40 = 2;
        uStack_3e = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_36 = 0;
      }
      iVar3 = FUN_000965b0(puVar6[1],auStack_50,param_2);
      if (iVar3 < 0) {
        FUN_000977ac("%s: can\'t set address",param_2);
        return iVar3;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 2;
    } while (iVar2 != 4);
  }
  else {
    local_40 = 2;
    uStack_3e = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_36 = 0;
    iVar2 = FUN_000965b0(0x8916,auStack_50,param_2);
    if (iVar2 != 0) {
      pcVar4 = "%s: can\'t clear address";
      goto LAB_00070c92;
    }
  }
  uVar5 = puVar1[6];
  if (uVar5 != puVar1[0x1e]) {
    local_40 = (ushort)uVar5;
    uStack_3e = (undefined2)(uVar5 >> 0x10);
    iVar2 = FUN_000965b0(0x8922,auStack_50,param_2);
    if (iVar2 != 0) {
      pcVar4 = "%s: can\'t set MTU";
LAB_00070c92:
      FUN_000977ac(pcVar4,param_2);
      return iVar2;
    }
  }
  if (puVar1[1] == 0) {
    if ((*puVar1 == 0) && (iVar2 = FUN_00070b00(param_1,(int)(short)puVar1[0xe]), iVar2 != 0))
    goto LAB_00070cc2;
    iVar2 = FUN_00096600(param_1,puVar1 + 0x2e);
    if (iVar2 != 0) {
      FUN_000974ac("%s: can\'t set hw address",param_1);
      goto LAB_00070cc2;
    }
    if (*puVar1 != 0) {
LAB_00070d68:
      puVar1[1] = 1;
      goto LAB_00070d6c;
    }
    local_40 = (ushort)puVar1[0xe] | 1;
    iVar2 = FUN_000965b0(0x8914,auStack_50,param_1);
    if (iVar2 == 0) goto LAB_00070d68;
    FUN_000977ac("%s: can\'t up",param_1);
  }
  else {
    if (*puVar1 == 0) {
      iVar2 = FUN_00096600(param_2,puVar1 + 0x16);
      if (iVar2 != 0) {
        FUN_000977ac("%s: can\'t set hw address",param_2);
        goto LAB_00070cc2;
      }
      local_40 = (ushort)puVar1[0x26] | 1;
      iVar2 = FUN_000965b0(0x8914,auStack_50,param_2);
      if (iVar2 != 0) {
        FUN_000977ac("%s: can\'t up",param_2);
        FUN_00096600(param_2,puVar1 + 0x2e);
        goto LAB_00070cc2;
      }
    }
LAB_00070d6c:
    FUN_000973fc(auStack_60,param_2);
    iVar2 = FUN_000965b0(0x8990,auStack_70,param_1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_00098b08(3,0x89f0,auStack_70);
    if (iVar2 == 0) {
      return 0;
    }
  }
  puVar1 = DAT_000d9a80;
  FUN_00096600(param_1,DAT_000d9a80 + 0x16);
  puVar1[1] = 0;
LAB_00070cc2:
  local_40 = (ushort)DAT_000d9a80[0x1e];
  uStack_3e = (undefined2)(DAT_000d9a80[0x1e] >> 0x10);
  FUN_000965b0(0x8922,auStack_50,param_2);
  return 1;
}
