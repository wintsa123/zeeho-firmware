// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MulDiv，操作全局量 LAB_00022f40，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022efc
// 地址：0x22efc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_00022efc(uint *param_1,int *param_2,uint param_3,int param_4,int param_5,int param_6)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;

  uVar9 = *param_1;
  if (uVar9 == 0) {
    uVar2 = 0x10000;
  }
  else {
    puVar8 = (uint *)(param_4 + -4);
    uVar2 = 0x10000;
    uVar7 = 0;
    do {
      while( true ) {
        puVar8 = puVar8 + 1;
        uVar4 = *puVar8;
        if (uVar4 != 0) break;
LAB_00022f40:
        uVar7 = uVar7 + 1;
        if (uVar9 <= uVar7) {
          return uVar2;
        }
      }
      uVar6 = *(uint *)(*param_2 + uVar7 * 4);
      if (((uVar6 == 0) || (((uint)(0 < (int)uVar4) & uVar6 >> 0x1f) != 0)) ||
         (((uint)(0 < (int)uVar6) & uVar4 >> 0x1f) != 0)) {
        return 0;
      }
      if ((param_3 & 0x4000) == 0) {
        if ((int)uVar6 < 0) {
          uVar6 = -uVar6;
        }
        lVar1 = (longlong)(int)uVar6 * (longlong)(int)uVar2 +
                (ulonglong)((int)((longlong)(int)uVar6 * (longlong)(int)uVar2 >> 0x3f) + 0x8000);
        uVar2 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
        goto LAB_00022f40;
      }
      iVar3 = *(int *)(param_5 + uVar7 * 4);
      if (((int)uVar6 <= iVar3) || (iVar10 = *(int *)(param_6 + uVar7 * 4), iVar10 <= (int)uVar6)) {
        return 0;
      }
      uVar7 = uVar7 + 1;
      if ((int)uVar6 < (int)uVar4) {
        iVar5 = uVar4 - iVar3;
        iVar10 = uVar6 - iVar3;
      }
      else {
        iVar5 = iVar10 - uVar4;
        iVar10 = iVar10 - uVar6;
      }
      uVar2 = FT_MulDiv(uVar2,iVar10,iVar5);
      uVar9 = *param_1;
    } while (uVar7 < uVar9);
  }
  return uVar2;
}
