// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cd68、av_log、av_mul_q、FUN_0003d390、FUN_0003d618，使用字符串 "Total width %ux%u is too much. "，根据条件分支处理，返回处理结果。
// 名称：FUN_0006f7b0
// 地址：0x6f7b0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f7b0(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar12 = *param_1;
  iVar6 = *(int *)(iVar12 + 0x2c);
  iVar8 = *(int *)(iVar6 + 4);
  iVar4 = *(int *)(iVar6 + 0xc) * 2;
  iVar7 = **(int **)(iVar12 + 0x10);
  iVar11 = *(int *)(iVar6 + 0x10) * (iVar8 + -1) + iVar4;
  iVar10 = *(int *)(iVar6 + 8);
  uVar9 = *(uint *)(iVar7 + 0x14);
  iVar4 = *(int *)(iVar6 + 0x10) * (iVar10 + -1) + iVar4;
  uVar1 = FUN_0007cd68(0x7fffffff - iVar11,iVar8);
  if (uVar1 < uVar9) {
    av_log(iVar12,0x10,"Total width %ux%u is too much.\n",iVar8,uVar9);
    uVar2 = 0xffffffea;
  }
  else {
    uVar5 = *(uint *)(iVar7 + 0x18);
    uVar1 = FUN_0007cd68(0x7fffffff - iVar4,iVar10);
    if (uVar1 < uVar5) {
      av_log(iVar12,0x10,"Total height %ux%u is too much.\n",iVar10,uVar5);
      uVar2 = 0xffffffea;
    }
    else {
      local_2c = *(undefined4 *)(iVar6 + 0x18);
      iVar12 = *(int *)(iVar7 + 0x1c);
      iVar3 = *(int *)(iVar7 + 0x20);
      local_30 = 1;
      param_1[5] = uVar9 * iVar8 + iVar11;
      param_1[6] = uVar5 * iVar10 + iVar4;
      param_1[7] = iVar12;
      param_1[8] = iVar3;
      av_mul_q(&local_38,*(undefined4 *)(iVar7 + 0x74),*(undefined4 *)(iVar7 + 0x78),1,local_2c);
      param_1[0x1d] = local_38;
      param_1[0x1e] = iStack_34;
      FUN_0003d390(iVar6 + 0x1c,*(undefined4 *)(iVar7 + 0x34),0);
      FUN_0003d618(iVar6 + 0x1c,iVar6 + 0x48,iVar6 + 0x60);
      uVar2 = 0;
      param_1[0x27] = param_1[0x27] | 1;
    }
  }
  return uVar2;
}
