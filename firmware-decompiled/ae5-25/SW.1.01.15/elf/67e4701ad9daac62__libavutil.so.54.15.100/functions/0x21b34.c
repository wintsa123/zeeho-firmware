// 功能：实现 av_image_get_linesize：查询、读取或获取所需数据；调用 av_pix_fmt_desc_get、av_image_fill_max_pixsteps、FUN_0003e3d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_image_get_linesize
// 地址：0x21b34
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_image_get_linesize(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int aiStack_38 [4];
  int aiStack_28 [5];

  iVar1 = av_pix_fmt_desc_get();
  if ((param_1 < 0x14d) && (bVar4 = *(byte *)(iVar1 + 7) & 8, (*(byte *)(iVar1 + 7) & 8) == 0)) {
    av_image_fill_max_pixsteps(aiStack_38,aiStack_28,iVar1);
    iVar5 = aiStack_38[param_3];
    if (-1 < param_2) {
      if (aiStack_28[param_3] - 1U < 2) {
        bVar4 = *(byte *)(iVar1 + 5);
        iVar2 = 1 << bVar4;
      }
      else {
        iVar2 = 1;
      }
      iVar2 = param_2 + iVar2 + -1 >> bVar4;
      if ((iVar2 == 0) || (iVar3 = FUN_0003e3d0(0x7fffffff,iVar2), iVar5 <= iVar3)) {
        iVar2 = iVar2 * iVar5;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) {
          return iVar2 + 7 >> 3;
        }
        return iVar2;
      }
    }
  }
  return -0x16;
}
