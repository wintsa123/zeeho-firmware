// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_div_q、VectorSignedToFloat、av_log、d，使用字符串 "step:%d frame_rate:%d/%d(%f) -> frame_rate:%d…"，返回处理结果。
// 名称：FUN_00051a28
// 地址：0x51a28
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00051a28(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *param_1;
  local_1c = 1;
  uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + 4);
  iVar1 = **(int **)(iVar2 + 0x10);
  param_1[0x27] = param_1[0x27] | 1;
  local_20 = uVar3;
  av_div_q(&local_28,*(undefined4 *)(iVar1 + 0x74),*(undefined4 *)(iVar1 + 0x78),uVar3,1);
  param_1[0x1d] = local_28;
  param_1[0x1e] = iStack_24;
  dVar7 = (double)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x74),(byte)(in_fpscr >> 0x16) & 3);
  dVar6 = (double)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x78),(byte)(in_fpscr >> 0x16) & 3);
  dVar5 = (double)VectorSignedToFloat(param_1[0x1d],(byte)(in_fpscr >> 0x16) & 3);
  dVar4 = (double)VectorSignedToFloat(param_1[0x1e],(byte)(in_fpscr >> 0x16) & 3);
  av_log(iVar2,0x28,"step:%d frame_rate:%d/%d(%f) -> frame_rate:%d/%d(%f)\n",uVar3,
         *(undefined4 *)(iVar1 + 0x74),*(undefined4 *)(iVar1 + 0x78),dVar7 / dVar6,param_1[0x1d],
         param_1[0x1e],dVar5 / dVar4);
  return 0;
}
