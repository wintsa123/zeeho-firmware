// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_ldivmod、__aeabi_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414f128c
// 地址：0x414f128c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f128c(uint param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  ulonglong uVar14;

  uVar8 = param_1 + 0x7d2c;
  uVar2 = uVar8 * 4 + 3;
  iVar4 = ((param_2 + (uint)(0xffff82d3 < param_1)) * 4 | uVar8 >> 0x1e) +
          (uint)(0xfffffffc < uVar8 * 4);
  if (iVar4 < 0) {
    uVar10 = 0x23ab0;
  }
  else {
    uVar10 = 0;
  }
  uVar14 = __aeabi_ldivmod(uVar2 - uVar10,iVar4 - (uint)(uVar2 < uVar10),0x23ab1,0);
  lVar1 = (uVar14 & 0xffffffff) * 0x23ab1;
  uVar2 = (uint)lVar1;
  iVar4 = (int)(uVar14 >> 0x20) * 0x23ab1 + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar4 < 0) {
    uVar10 = 3;
  }
  else {
    uVar10 = 0;
  }
  uVar3 = uVar2 - uVar10;
  iVar4 = iVar4 - (uint)(uVar2 < uVar10);
  if (iVar4 < 0) {
    bVar13 = 0xfffffffc < uVar3;
    uVar3 = uVar3 + 3;
    iVar4 = iVar4 + (uint)bVar13;
  }
  iVar9 = 0x5b4;
  iVar4 = uVar8 - (uVar3 >> 2 | iVar4 << 0x1e);
  iVar6 = iVar4 * 4 + 3;
  if (-1 < iVar6) {
    iVar9 = 0;
  }
  iVar6 = (iVar6 - iVar9) / 0x5b5;
  iVar9 = iVar6 * 0x5b5;
  if (iVar9 < 0) {
    iVar7 = 3;
  }
  else {
    iVar7 = 0;
  }
  iVar9 = iVar9 - iVar7;
  if (iVar9 < 0) {
    iVar9 = iVar9 + 3;
  }
  iVar4 = iVar4 - (iVar9 >> 2);
  iVar9 = iVar4 * 5 + 2;
  if (iVar9 < 0) {
    iVar7 = 0x98;
  }
  else {
    iVar7 = 0;
  }
  iVar9 = iVar9 - iVar7;
  iVar7 = __aeabi_idiv(iVar9,0x99);
  iVar5 = iVar7 * 0x99 + 2;
  if (iVar5 < 0) {
    iVar12 = 4;
  }
  else {
    iVar12 = 0;
  }
  if (iVar9 < -0x98) {
    iVar9 = 9;
  }
  else {
    iVar9 = 0;
  }
  iVar9 = (iVar7 - iVar9) / 10;
  iVar11 = (int)uVar14 * 100 + iVar6 + iVar9;
  iVar6 = iVar11 + -0x12c0;
  if (iVar6 < 1) {
    iVar6 = iVar11 + -0x12c1;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar6;
  }
  if (param_4 != (int *)0x0) {
    iVar7 = iVar9 * -0xc + iVar7 + 3;
    *param_4 = iVar7;
  }
  if (param_5 != (int *)0x0) {
    iVar5 = iVar5 - iVar12;
    iVar7 = iVar5 * 0x66666667;
    *param_5 = (iVar4 - iVar5 / 5) + 1;
  }
  return iVar7;
}
