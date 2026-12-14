// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018d10，操作全局量 DAT_000d18c0、DAT_000d18bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014a60
// 地址：0x14a60
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_00014a60(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  if (DAT_000d18c0 < 1) {
    DAT_000d18c0 = DAT_000d18c0 + -1;
    uVar6 = FUN_00018d10();
  }
  else {
    uVar6 = (uint)*DAT_000d18bc;
    DAT_000d18c0 = DAT_000d18c0 + -1;
    DAT_000d18bc = DAT_000d18bc + 1;
  }
  iVar7 = uVar6 + 1;
  uVar6 = 0;
  do {
    if (DAT_000d18c0 < 1) {
      DAT_000d18c0 = DAT_000d18c0 + -1;
      uVar1 = FUN_00018d10();
    }
    else {
      uVar1 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
      DAT_000d18c0 = DAT_000d18c0 + -1;
    }
    uVar4 = (uVar1 & 0xff) >> 4;
    iVar5 = (uVar1 & 0xf) + 1;
    if (param_2 < uVar6 + 1 + uVar4) goto LAB_00014b36;
    *(int *)(param_1 + uVar6 * 4) = iVar5;
    if (uVar4 != 0) {
      iVar3 = uVar6 * 4 + param_1;
      *(int *)(iVar3 + 4) = iVar5;
      if (((((uVar4 != 1) && (*(int *)(iVar3 + 8) = iVar5, uVar4 != 2)) &&
           (*(int *)(iVar3 + 0xc) = iVar5, uVar4 != 3)) &&
          (((*(int *)(iVar3 + 0x10) = iVar5, uVar4 != 4 &&
            (*(int *)(iVar3 + 0x14) = iVar5, uVar4 != 5)) &&
           ((*(int *)(iVar3 + 0x18) = iVar5, uVar4 != 6 &&
            ((*(int *)(iVar3 + 0x1c) = iVar5, uVar4 != 7 &&
             (*(int *)(iVar3 + 0x20) = iVar5, uVar4 != 8)))))))) &&
         ((*(int *)(iVar3 + 0x24) = iVar5, uVar4 != 9 &&
          ((((*(int *)(iVar3 + 0x28) = iVar5, uVar4 != 10 &&
             (*(int *)(iVar3 + 0x2c) = iVar5, uVar4 != 0xb)) &&
            (*(int *)(iVar3 + 0x30) = iVar5, uVar4 != 0xc)) &&
           (*(int *)(iVar3 + 0x34) = iVar5, uVar4 != 0xd)))))) {
        *(int *)(iVar3 + 0x38) = iVar5;
        if (uVar4 != 0xe) {
          *(int *)(iVar3 + 0x3c) = iVar5;
        }
      }
    }
    iVar7 = iVar7 + -1;
    uVar6 = uVar6 + uVar4 + 1;
  } while (iVar7 != 0);
  if (param_2 == uVar6) {
    uVar2 = 0;
  }
  else {
LAB_00014b36:
    uVar2 = 4;
  }
  return uVar2;
}
