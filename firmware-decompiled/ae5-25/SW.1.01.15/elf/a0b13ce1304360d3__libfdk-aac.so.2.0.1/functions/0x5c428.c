// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0005a6d8、FUN_0005a6ac，操作全局量 LAB_0005c436、LAB_0005c53c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005c428
// 地址：0x5c428
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005c428(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int extraout_r3;
  int *piVar7;

  iVar6 = *param_1;
  if (iVar6 < 8) {
    if (iVar6 < 6) goto LAB_0005c436;
  }
  else if (iVar6 != 10) goto LAB_0005c436;
  if (param_1[0x583] != 0) {
    if (param_1[0x18] == 0) {
      FUN_0009a184(param_1 + 0x11,param_1[0x10]);
    }
    else if (param_1[0x10] != 0) {
      FUN_00099f5c(param_1 + 0x11,param_1[0xf]);
    }
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    iVar2 = FUN_0009a1c8(param_1 + 0x11);
    iVar6 = extraout_r3;
    if (iVar2 < 1) {
      iVar6 = 0x160c;
    }
    if (iVar2 < 1) {
      *(undefined4 *)((int)param_1 + iVar6) = 0;
    }
    uVar1 = FUN_0005a6d8(param_1);
    return uVar1;
  }
  iVar6 = FUN_0005a6ac(param_1 + 0x1a);
  if (iVar6 == 0) goto LAB_0005c436;
  uVar3 = FUN_0005a6b8(param_1 + 0x1a);
  if (param_1[0x18] == 0) {
    FUN_0009a184(param_1 + 0x11,param_1[0x10]);
  }
  else if (param_1[0x10] != 0) {
    FUN_00099f5c(param_1 + 0x11,param_1[0xf]);
  }
  piVar7 = param_1 + 0x11;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  iVar6 = FUN_0009a1c8(piVar7);
  if (iVar6 < (int)uVar3) {
    if (param_1[0x583] != 0) {
      return 0x101;
    }
    iVar6 = param_1[0x580];
    if (param_1[0x18] == 0) {
      FUN_0009a184(piVar7,param_1[0x10]);
      iVar2 = param_1[0x18];
    }
    else {
      if (param_1[0x10] == 0) {
        param_1[0xf] = 0;
        goto LAB_0005c53c;
      }
      FUN_00099f5c(piVar7,param_1[0xf]);
      iVar2 = param_1[0x18];
    }
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    if (iVar2 == 0) {
      iVar2 = FUN_0009a1c8(piVar7);
      FUN_0009a1a4(piVar7,iVar2 - iVar6 & 7,(char)param_1[0x18]);
      return 0x101;
    }
LAB_0005c53c:
    iVar2 = FUN_0009a1c8(piVar7);
    FUN_00099f5c(piVar7,0,iVar6 - iVar2 & 7);
    return 0x101;
  }
  uVar4 = param_1[0x10];
  uVar5 = param_1[0x18];
  if (uVar3 < uVar4) {
    if (uVar5 == 0) {
      param_1[0x10] = uVar4 - uVar3;
      goto LAB_0005c436;
    }
LAB_0005c4b8:
    if (uVar4 != 0) {
      FUN_00099f5c(piVar7,param_1[0xf],uVar4);
      uVar5 = param_1[0x18];
    }
  }
  else {
    if (uVar5 != 0) goto LAB_0005c4b8;
    FUN_0009a184(piVar7);
    uVar5 = param_1[0x18];
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_0009a1a4(piVar7,uVar3,uVar5 & 0xff);
LAB_0005c436:
  uVar1 = FUN_0005a6d8(param_1);
  return uVar1;
}
