// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 LZCOUNT、FUN_00019e18、memset，操作全局量 LAB_0001a24a、LAB_0001a234，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a1d4
// 地址：0x1a1d4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001a1d4(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  uVar3 = param_1[8];
  iVar7 = LZCOUNT(param_1[7]);
  uVar6 = 0x7fffffff >> iVar7;
  if ((uVar3 + uVar6 | uVar6) < param_1[7] + uVar3) {
    iVar8 = 0;
    if (iVar7 == 0) goto LAB_0001a24a;
    uVar3 = uVar3 + uVar6 & ~uVar6;
  }
  else {
    iVar7 = iVar7 + 1;
    uVar3 = uVar3 + (uVar6 >> 1) & ~(uVar6 >> 1);
  }
  iVar8 = iVar7;
  do {
    while (uVar3 >> 0x17 != 0xff) {
      iVar8 = iVar8 + -8;
      FUN_00019e18(param_1);
      uVar3 = (uVar3 & 0x7fffff) << 8;
      if (iVar8 < 1) goto LAB_0001a234;
    }
    iVar8 = iVar8 + -8;
    uVar3 = (uVar3 & 0x7fffff) << 8;
    param_1[9] = param_1[9] + 1;
  } while (0 < iVar8);
LAB_0001a234:
  iVar8 = -(iVar7 - 1U & 0xfffffff8);
  if (iVar7 == 0) {
    iVar8 = 0;
  }
  iVar8 = iVar7 + -8 + iVar8;
LAB_0001a24a:
  if (((int)param_1[10] < 0) && (param_1[9] == 0)) {
    uVar3 = param_1[3];
    uVar6 = param_1[4];
  }
  else {
    FUN_00019e18(param_1,0);
    uVar3 = param_1[3];
    uVar6 = param_1[4];
  }
  if ((int)uVar6 < 8) {
    uVar2 = param_1[0xb];
  }
  else {
    uVar1 = uVar6;
    do {
      uVar1 = uVar1 - 8;
      uVar2 = param_1[2] + 1;
      uVar4 = param_1[2] + param_1[6];
      bVar9 = uVar4 < param_1[1];
      iVar7 = param_1[1] - uVar2;
      if (bVar9) {
        param_1[2] = uVar2;
        uVar4 = *param_1;
      }
      else {
        uVar2 = 0xffffffff;
      }
      if (bVar9) {
        *(char *)(uVar4 + iVar7) = (char)uVar3;
      }
      uVar3 = uVar3 >> 8;
      if (bVar9) {
        uVar2 = param_1[0xb];
      }
      param_1[0xb] = uVar2;
    } while (7 < (int)uVar1);
    uVar6 = uVar6 & 7;
  }
  if (uVar2 == 0) {
    bVar5 = (byte)uVar3;
    memset((void *)(*param_1 + param_1[6]),0,param_1[1] - (param_1[2] + param_1[6]));
    if (0 < (int)uVar6) {
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      if (uVar3 < uVar2) {
        if (-iVar8 < (int)uVar6 && uVar2 <= param_1[6] + uVar3) {
          param_1[0xb] = 0xffffffff;
          bVar5 = bVar5 & (char)(1 << (-iVar8 & 0xffU)) - 1U;
        }
        iVar7 = (uVar2 - 1) - uVar3;
        *(byte *)(*param_1 + iVar7) = bVar5 | *(byte *)(*param_1 + iVar7);
      }
      else {
        param_1[0xb] = 0xffffffff;
      }
    }
  }
  return;
}
