// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfc4、av_rescale_q、av_rescale、FUN_000399b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035370
// 地址：0x35370
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00035370(int param_1,int param_2,int param_3)

{
  int extraout_r1;
  uint uVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;

  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + param_2 * 4);
  FUN_0007cfc4(param_2,*(undefined4 *)(param_1 + 0x28));
  iVar5 = *(int *)(param_1 + 0x2c);
  plVar2 = (longlong *)(param_2 * 0x418 + *(int *)(iVar5 + 0x28));
  iVar4 = *(int *)(*(int *)(param_1 + 0x20) + extraout_r1 * 4);
  lVar7 = av_rescale_q(*(undefined4 *)(param_3 + 0x88),*(undefined4 *)(param_3 + 0x8c),
                       *(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x3c),
                       *(undefined4 *)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x3c));
  iVar6 = *(int *)(iVar3 + 0x30);
  uVar1 = *(uint *)(plVar2 + 1) + 1;
  iVar3 = *(int *)((int)plVar2 + 0xc) + (uint)(0xfffffffe < *(uint *)(plVar2 + 1));
  *(longlong *)(param_3 + 0x88) = lVar7;
  *plVar2 = lVar7;
  *(uint *)(plVar2 + 1) = uVar1;
  *(int *)((int)plVar2 + 0xc) = iVar3;
  if (iVar6 == 0) {
    if ((int)(uint)(uVar1 < 2) <= iVar3) {
      lVar8 = av_rescale();
      *plVar2 = lVar8;
    }
  }
  else {
    lVar8 = av_rescale_q(*(int *)(param_3 + 0x4c),*(int *)(param_3 + 0x4c) >> 0x1f,1,iVar6,
                         *(undefined4 *)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x3c));
    *plVar2 = lVar7 + lVar8;
  }
  *(longlong *)(param_3 + 0x88) = lVar7 + *(longlong *)(iVar5 + 0x18);
  FUN_000399b0(iVar4,param_3);
  return;
}
