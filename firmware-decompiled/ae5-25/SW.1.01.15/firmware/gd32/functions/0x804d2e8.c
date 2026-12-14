// 功能：单精度平方根内核，处理零、负数和非有限值后按位迭代生成尾数。
// 名称：FUN_0804d2e8
// 地址：0x804d2e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0804d2e8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (0x7f7fffff < (param_1 & 0x7fffffff)) {
    uVar2 = FUN_08010b18(param_1,param_1);
    uVar4 = FUN_08010908(uVar2,param_1);
    return uVar4;
  }
  if ((param_1 & 0x7fffffff) != 0) {
    if ((int)param_1 < 0) {
      uVar2 = FUN_08010904(param_1,param_1);
      uVar4 = FUN_08010c80(uVar2,uVar2);
      return uVar4;
    }
    iVar6 = (int)param_1 >> 0x17;
    if ((param_1 & 0x7f800000) == 0) {
      iVar1 = 0;
      uVar4 = param_1;
      if ((param_1 & 0x800000) == 0) {
        do {
          iVar5 = iVar1;
          param_1 = uVar4 << 1;
          iVar7 = uVar4 << 9;
          iVar1 = iVar5 + 1;
          uVar4 = param_1;
        } while (-1 < iVar7);
      }
      else {
        iVar5 = -1;
      }
      iVar6 = iVar6 - iVar5;
    }
    uVar4 = param_1 & 0x7fffff | 0x800000;
    if (-1 < iVar6 << 0x1f) {
      uVar4 = uVar4 << 1;
    }
    uVar3 = 0;
    iVar5 = uVar4 << 1;
    iVar7 = 0x19;
    iVar1 = 0;
    uVar4 = 0x1000000;
    do {
      iVar8 = iVar1 + uVar4;
      if (iVar8 <= iVar5) {
        iVar1 = iVar8 + uVar4;
        iVar5 = iVar5 - iVar8;
        uVar3 = uVar3 + uVar4;
      }
      iVar7 = iVar7 + -1;
      iVar5 = iVar5 << 1;
      uVar4 = uVar4 >> 1;
    } while (iVar7 != 0);
    if (iVar5 != 0) {
      uVar3 = uVar3 + 1 & 0xfffffffe;
    }
    param_1 = ((int)uVar3 >> 1) + 0x3f000000 + (iVar6 + -0x7f >> 1) * 0x800000;
  }
  return param_1;
}
