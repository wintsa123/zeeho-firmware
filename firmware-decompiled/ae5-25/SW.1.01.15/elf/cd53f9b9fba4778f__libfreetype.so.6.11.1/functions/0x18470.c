// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000508a0、DAT_000508f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018470
// 地址：0x18470
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00018470(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;

  uVar4 = *param_1;
  uVar2 = *param_2;
  if ((int)uVar4 < (int)uVar2) {
    uVar1 = -uVar4;
    if ((int)uVar1 < (int)uVar2) {
      iVar10 = 0x5a0000;
      uVar3 = uVar2;
      uVar4 = uVar1;
    }
    else {
      uVar4 = -uVar2;
      iVar10 = -0xb40000;
      uVar3 = uVar1;
      if (0 < (int)uVar2) {
        iVar10 = 0xb40000;
      }
    }
  }
  else if ((int)uVar2 < (int)-uVar4) {
    iVar10 = -0x5a0000;
    uVar3 = -uVar2;
  }
  else {
    iVar10 = 0;
    uVar3 = uVar4;
    uVar4 = uVar2;
  }
  uVar2 = 1;
  iVar5 = 1;
  iVar8 = 0x1a90a7;
  piVar9 = &DAT_000508a0;
  while( true ) {
    iVar6 = uVar4 + iVar5;
    iVar7 = iVar5 + uVar3;
    iVar5 = iVar5 << 1;
    iVar6 = iVar6 >> (uVar2 & 0xff);
    iVar7 = iVar7 >> (uVar2 & 0xff);
    if ((int)uVar4 < 1) {
      iVar8 = -iVar8;
      iVar6 = -iVar6;
    }
    else {
      iVar7 = -iVar7;
    }
    uVar4 = uVar4 + iVar7;
    iVar10 = iVar10 + iVar8;
    uVar3 = uVar3 + iVar6;
    uVar2 = uVar2 + 1;
    if (piVar9 == (int *)&DAT_000508f4) break;
    iVar8 = *piVar9;
    piVar9 = piVar9 + 1;
  }
  *param_1 = uVar3;
  if (iVar10 < 0) {
    uVar4 = -(0x10U - iVar10 & 0xffffffe0);
  }
  else {
    uVar4 = iVar10 + 0x10U & 0xffffffe0;
  }
  *param_2 = uVar4;
  return;
}
