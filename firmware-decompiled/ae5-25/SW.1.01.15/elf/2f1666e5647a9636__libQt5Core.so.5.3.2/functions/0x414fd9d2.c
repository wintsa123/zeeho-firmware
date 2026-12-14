// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e7680、FUN_41501cfa、FUN_414fceea、FUN_41501d7c，操作全局量 LAB_414fd9f8、LAB_414fda8a，根据条件分支处理，包含循环遍历。
// 名称：FUN_414fd9d2
// 地址：0x414fd9d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_414fd9d2(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte local_29 [5];

  for (iVar4 = 0; iVar4 < param_3; iVar4 = iVar4 + 1) {
    iVar2 = FUN_414e7680(*(undefined2 *)(param_2 + iVar4 * 2));
    if (iVar2 == 0) {
      goto LAB_414fd9f8;
    }
  }
  if (iVar4 == param_3) {
    return false;
  }
  goto LAB_414fda8a;
LAB_414fda16:
  if (param_3 <= iVar4) goto LAB_414fdaae;
  uVar1 = *(ushort *)(param_2 + iVar4 * 2);
  uVar5 = (uint)uVar1;
  iVar3 = FUN_41501cfa(param_1,uVar5);
  local_29[0] = (byte)iVar3;
  if (iVar3 == 0) {
    if (*(ushort *)(param_1 + 10) == uVar5) {
      local_29[0] = 0x3b;
    }
    else if (*(ushort *)(param_1 + 0xc) == uVar5) {
      local_29[0] = 0x25;
    }
    else if (uVar5 - 0x41 < 0x1a) {
      uVar1 = FUN_414fceea(uVar5);
      if (0xff < uVar1) {
        uVar1 = 0;
      }
      local_29[0] = (byte)uVar1;
    }
    else {
      if (0x19 < uVar5 - 0x61) goto LAB_414fdaae;
      local_29[0] = (byte)uVar1;
    }
  }
  if (param_4 == 1) {
    uVar5 = (uint)local_29[0];
    if ((iVar6 == -1) && (uVar5 - 0x30 < 10)) {
      iVar6 = iVar4;
      goto LAB_414fdb38;
    }
    if (uVar5 != 0x2c) {
      if (uVar5 == 0x2e) {
        if (iVar7 != -1) {
          return false;
        }
        iVar7 = iVar4;
      }
      else {
        if ((uVar5 & 0xdf) != 0x45) goto LAB_414fdb38;
        if (iVar7 == -1) {
          iVar7 = iVar4;
        }
      }
      if (iVar2 != -1) {
        if (iVar4 - iVar2 != 4) {
          return false;
        }
        iVar2 = -1;
      }
      goto LAB_414fdb38;
    }
    if (iVar7 != -1) {
      return false;
    }
    if (iVar2 == -1) {
      if (iVar6 == -1) {
        return false;
      }
      iVar2 = iVar4;
      if (3 < iVar4 - iVar6) {
        return false;
      }
    }
    else {
      iVar3 = iVar4 - iVar2;
      iVar2 = iVar4;
      if (iVar3 != 4) {
        return false;
      }
    }
  }
  else {
LAB_414fdb38:
    FUN_41501d7c(param_5,local_29);
  }
  iVar4 = iVar4 + 1;
  goto LAB_414fda16;
  while (param_3 = param_3 + -1, iVar4 < param_3) {
LAB_414fd9f8:
    iVar2 = FUN_414e7680(*(undefined2 *)(param_2 + -2 + param_3 * 2));
    if (iVar2 == 0) {
      iVar6 = -1;
      iVar2 = -1;
      iVar7 = -1;
      goto LAB_414fda16;
    }
  }
LAB_414fda8a:
  iVar2 = -1;
LAB_414fdaae:
  if ((param_4 == 1) && ((iVar2 + 1 == iVar4 || ((iVar2 != -1 && (iVar4 - iVar2 != 4)))))) {
    return false;
  }
  local_29[0] = 0;
  FUN_41501d7c(param_5,local_29);
  return param_3 == iVar4;
}
