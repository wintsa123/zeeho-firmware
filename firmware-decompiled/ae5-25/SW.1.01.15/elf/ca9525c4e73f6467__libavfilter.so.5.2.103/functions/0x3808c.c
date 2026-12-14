// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorSignedToFloat、av_mallocz、av_div_q、av_log，使用字符串 "s:%dx%d r:%f n:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003808c
// 地址：0x3808c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003808c(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;

  iVar6 = *param_1;
  iVar4 = *(int *)(iVar6 + 0x2c);
  iVar8 = **(int **)(iVar6 + 0x10);
  uVar1 = *(uint *)(iVar8 + 0x94);
  if (*(int *)(iVar4 + 0x24) == 0) {
    dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    dVar9 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
    dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + 4),(byte)(in_fpscr >> 0x16) & 3);
    dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x30),(byte)(in_fpscr >> 0x16) & 3)
    ;
    dVar9 = dVar10 / ((dVar11 / dVar9) * dVar12) + 0.5;
    in_fpscr = in_fpscr & 0xfffffff;
    if (1.0 <= dVar9) {
      uVar3 = (undefined4)(longlong)dVar9;
    }
    else {
      uVar3 = 1;
    }
    *(undefined4 *)(iVar4 + 0x24) = uVar3;
  }
  *(undefined4 *)(iVar4 + 0x14) = 0;
  if (uVar1 < 0x3fffffff) {
    iVar2 = av_mallocz(uVar1 << 1);
    *(int *)(iVar4 + 0x18) = iVar2;
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar4 + 4);
      iVar7 = *(int *)(iVar4 + 8);
      uVar5 = *(undefined4 *)(iVar4 + 0x24);
      param_1[7] = 1;
      param_1[8] = 1;
      uVar3 = *(undefined4 *)(iVar8 + 0x30);
      param_1[5] = iVar2;
      param_1[6] = iVar7;
      av_div_q(param_1 + 0x1d,uVar3,uVar5,iVar2,1);
      VectorSignedToFloat(param_1[0x1d],(byte)(in_fpscr >> 0x16) & 3);
      VectorSignedToFloat(param_1[0x1e],(byte)(in_fpscr >> 0x16) & 3);
      av_log(iVar6,0x28,"s:%dx%d r:%f n:%d\n",iVar2,iVar7);
      return 0;
    }
  }
  else {
    *(undefined4 *)(iVar4 + 0x18) = 0;
  }
  av_log(iVar6,0x10,"Could not allocate showwaves buffer\n");
  return 0xfffffff4;
}
