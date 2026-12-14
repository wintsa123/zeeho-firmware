// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_pix_fmt_count_planes、av_image_fill_linesizes，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00065298
// 地址：0x65298
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00065298(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  uVar2 = av_pix_fmt_count_planes(*(undefined4 *)(param_1 + 0x34));
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar6 + 0x1c) = uVar2;
  *(uint *)(iVar6 + 0x34) = (uint)(int)*(char *)(iVar1 + 7) >> 0x1f;
  iVar3 = av_image_fill_linesizes(iVar6 + 0x20,uVar4,uVar5);
  if (-1 < iVar3) {
    iVar3 = 0;
    *(int *)(iVar6 + 0x30) = -(-*(int *)(param_1 + 0x18) >> *(sbyte *)(iVar1 + 6));
  }
  return iVar3;
}
