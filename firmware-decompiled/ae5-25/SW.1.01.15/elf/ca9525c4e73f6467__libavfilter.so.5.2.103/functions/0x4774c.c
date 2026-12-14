// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、FUN_0003fe9c、FUN_000402b8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0004774c
// 地址：0x4774c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004774c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_24 [2];

  iVar3 = 0;
  local_24[0] = 0;
  while (iVar1 = av_pix_fmt_desc_get(iVar3), iVar1 != 0) {
    iVar1 = av_pix_fmt_desc_get(iVar3);
    if (((*(byte *)(iVar1 + 7) & 0xc) == 0) &&
       ((uVar2 = *(uint *)(iVar1 + 4), (uVar2 & 0xffff00) == 0 ||
        (uVar2 = (uint)*(byte *)(iVar1 + 7) << 0x1b, (int)uVar2 < 0)))) {
      FUN_0003fe9c(local_24,uVar2,iVar3);
    }
    iVar3 = iVar3 + 1;
  }
  FUN_000402b8(param_1,local_24[0]);
  return 0;
}
