// 功能：有符号 32 位整数软件取模，保持被除数符号，除零走 __div0
// 名称：__modsi3
// 地址：0xc052d774
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __modsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;

  if (param_2 == 0) {
    __div0();
    return 0;
  }
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  bVar7 = param_2 != 0;
  uVar2 = param_2 - 1;
  bVar5 = uVar2 == 0;
  if (!bVar5) {
    bVar7 = param_2 <= uVar1;
  }
  bVar6 = uVar1 == param_2;
  bVar4 = bVar5 || bVar6;
  if (bVar5 || bVar6) {
    uVar1 = 0;
  }
  if (bVar7 && (!bVar5 && !bVar6)) {
    bVar4 = (param_2 & uVar2) == 0;
  }
  if (bVar4) {
    uVar1 = uVar1 & uVar2;
  }
  if (bVar7 && !bVar4) {
    uVar2 = LZCOUNT(param_2) - LZCOUNT(uVar1);
    param_2 = param_2 << (uVar2 & 0xff);
    uVar3 = uVar2 - 3;
    if (2 < (int)uVar2) {
      do {
        if (param_2 <= uVar1) {
          uVar1 = uVar1 - param_2;
        }
        if (param_2 >> 1 <= uVar1) {
          uVar1 = uVar1 - (param_2 >> 1);
        }
        if (param_2 >> 2 <= uVar1) {
          uVar1 = uVar1 - (param_2 >> 2);
        }
        if (param_2 >> 3 <= uVar1) {
          uVar1 = uVar1 - (param_2 >> 3);
        }
        bVar7 = SBORROW4(uVar1,1);
        param_2 = param_2 >> 4;
        uVar2 = uVar1 - 1;
        if (0 < (int)uVar1) {
          bVar7 = SBORROW4(uVar3,4);
          uVar3 = uVar3 - 4;
          uVar2 = uVar3;
        }
      } while ((int)uVar2 < 0 == bVar7);
      if ((uVar3 & 3) == 0 || uVar1 == 0) goto LAB_c052d80a;
    }
    if (-3 < (int)uVar3) {
      if (uVar3 != 0xfffffffe) {
        if (param_2 <= uVar1) {
          uVar1 = uVar1 - param_2;
        }
        param_2 = param_2 >> 1;
      }
      if (param_2 <= uVar1) {
        uVar1 = uVar1 - param_2;
      }
      param_2 = param_2 >> 1;
    }
    if (param_2 <= uVar1) {
      uVar1 = uVar1 - param_2;
    }
  }
LAB_c052d80a:
  if ((int)param_1 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}
