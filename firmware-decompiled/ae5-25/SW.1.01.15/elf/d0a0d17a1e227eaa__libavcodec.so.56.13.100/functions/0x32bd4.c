// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、cos、lrint，操作全局量 DAT_005bd7d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032bd4
// 地址：0x32bd4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00032bd4(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;

  iVar2 = 1 << (param_1 & 0xff);
  if (iVar2 < 0) {
    iVar4 = iVar2 + 3;
  }
  else {
    iVar4 = iVar2;
  }
  iVar5 = 0;
  dVar8 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  iVar6 = *(int *)(&DAT_005bd7d0 + param_1 * 4);
  for (; iVar5 <= iVar4 >> 2; iVar5 = iVar5 + 1) {
    dVar7 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = cos(dVar7 * (6.283185307179586 / dVar8));
    iVar1 = lrint(dVar7 * 32768.0);
    if (0x7ffe < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    *(short *)(iVar6 + iVar5 * 2) = (short)iVar1;
  }
  puVar3 = (undefined2 *)((iVar2 - (iVar2 >> 0x1f) & 0xfffffffeU) + iVar6);
  for (iVar2 = 1; iVar2 < iVar4 >> 2; iVar2 = iVar2 + 1) {
    puVar3 = puVar3 + -1;
    *puVar3 = *(undefined2 *)(iVar6 + iVar2 * 2);
  }
  return;
}
