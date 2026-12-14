// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009f8a8、av_malloc、VectorSignedToFloat、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00050538
// 地址：0x50538
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00050538(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  int iVar14;
  undefined2 *puVar15;
  uint in_fpscr;
  undefined4 uVar16;

  iVar7 = 0;
  uVar8 = *param_5;
  uVar9 = param_5[4];
  FUN_0009f8a8(param_1,9,uVar8,param_5[3],1,1,param_5[2],4,4,0,0,0,0);
  if (uVar8 < 0x3fffffff) {
    iVar10 = uVar8 << 1;
    iVar2 = av_malloc(iVar10);
    iVar3 = av_malloc(iVar10);
    if (uVar8 < 0x1fffffff) {
      iVar7 = av_malloc(uVar8 << 2);
    }
    iVar10 = av_malloc(iVar10);
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
    iVar10 = 0;
  }
  puVar4 = (ushort *)(uVar9 - 2);
  puVar15 = (undefined2 *)(iVar10 + -2);
  iVar5 = 1;
  for (iVar6 = 2; iVar6 < (int)uVar8; iVar6 = iVar6 + (uint)uVar1) {
    puVar15 = puVar15 + 1;
    *puVar15 = (short)iVar6;
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
    puVar11 = (undefined4 *)(iVar7 + iVar6 * 4);
    iVar14 = 0;
    puVar12 = (undefined2 *)(iVar3 + iVar6 * 2);
    puVar13 = (undefined2 *)(iVar2 + iVar6 * 2);
    while (iVar14 < (int)(uint)uVar1) {
      *puVar13 = (short)iVar14;
      *puVar12 = (short)iVar5;
      iVar14 = iVar14 + 1;
      uVar16 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      *puVar11 = uVar16;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    iVar5 = iVar5 + 1;
  }
  *param_2 = iVar2;
  *param_3 = iVar7;
  *param_4 = iVar10;
  av_free(iVar3);
  return;
}
