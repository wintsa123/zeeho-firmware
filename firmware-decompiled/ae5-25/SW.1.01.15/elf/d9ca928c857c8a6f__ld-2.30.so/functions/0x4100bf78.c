// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41013ea0，操作全局量 LAB_4100c07a、LAB_4100c04c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4100bf78
// 地址：0x4100bf78
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined8 FUN_4100bf78(byte *param_1,undefined4 *param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;

  bVar4 = *param_1;
  if (bVar4 == 9 || bVar4 == 0x20) {
    do {
      param_1 = param_1 + 1;
      bVar4 = *param_1;
    } while (bVar4 == 9 || bVar4 == 0x20);
  }
  if (bVar4 == 0x2d) {
    param_1 = param_1 + 1;
    bVar2 = false;
  }
  else {
    if (bVar4 == 0x2b) {
      param_1 = param_1 + 1;
    }
    bVar2 = true;
  }
  uVar5 = (uint)*param_1;
  if (9 < uVar5 - 0x30) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    *param_2 = param_1;
    return 0;
  }
  if (uVar5 == 0x30) {
    if ((param_1[1] & 0xdf) == 0x58) {
      uVar5 = (uint)param_1[2];
      uVar9 = 0x10;
      param_1 = param_1 + 2;
      iVar3 = 9;
    }
    else {
      uVar9 = 8;
      iVar3 = 7;
    }
  }
  else {
    uVar9 = 10;
    iVar3 = 9;
  }
  uVar6 = 0;
  uVar7 = 0;
  do {
    if ((uVar5 < 0x30) || (uVar8 = uVar5 - 0x30, iVar3 + 0x30U < uVar5)) {
      uVar8 = uVar5 - 0x37;
      if (uVar9 != 0x10) {
LAB_4100c07a:
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = param_1;
        }
        if (!bVar2) {
          return CONCAT44(-uVar7 - (uint)(uVar6 != 0),-uVar6);
        }
        goto LAB_4100c04c;
      }
      if (uVar5 - 0x61 < 6) {
        uVar8 = uVar5 - 0x57;
      }
      else if (5 < uVar5 - 0x41) goto LAB_4100c07a;
    }
    uVar11 = FUN_41013ea0(~uVar8,~((int)uVar8 >> 0x1f),uVar9,0);
    uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
    bVar10 = uVar5 <= uVar7;
    if (uVar7 == uVar5) {
      bVar10 = (uint)uVar11 <= uVar6;
    }
    if (bVar10) {
      if (param_2 == (undefined4 *)0x0) {
        uVar6 = 0xffffffff;
        uVar7 = 0xffffffff;
      }
      else {
        uVar6 = 0xffffffff;
        uVar7 = 0xffffffff;
        *param_2 = param_1;
      }
LAB_4100c04c:
      return CONCAT44(uVar7,uVar6);
    }
    param_1 = param_1 + 1;
    uVar5 = (uint)*param_1;
    lVar1 = (ulonglong)uVar9 * (ulonglong)uVar6 + CONCAT44(uVar9 * uVar7,uVar8);
    uVar6 = (uint)lVar1;
    uVar7 = ((int)uVar8 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
  } while( true );
}
