// 功能：实现 av_samples_get_buffer_size：检查条件或比较数据并返回判断结果；调用 av_get_bytes_per_sample、av_sample_fmt_is_planar、FUN_0003e3d0、SBORROW4，根据条件分支处理，读写参数对象字段。
// 名称：av_samples_get_buffer_size
// 地址：0x2e744
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

uint av_samples_get_buffer_size
               (uint *param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  iVar1 = av_get_bytes_per_sample(param_4);
  iVar2 = av_sample_fmt_is_planar(param_4);
  uVar4 = param_2;
  if (0 < (int)param_2) {
    uVar4 = param_3;
  }
  if (iVar1 != 0 && 0 < (int)uVar4) {
    if (param_5 == 0) {
      if (0x7fffffe0 < (int)param_3) {
        return 0xffffffea;
      }
      param_3 = param_3 + 0x1f & 0xffffffe0;
      param_5 = 1;
      uVar4 = param_2;
    }
    else {
      iVar3 = FUN_0003e3d0(0x7fffffff,param_5);
      if (iVar3 < (int)param_2) {
        return 0xffffffea;
      }
      uVar4 = param_5 * param_2;
    }
    uVar4 = FUN_0003e3d0(0x7fffffff - uVar4,iVar1);
    iVar5 = (int)((ulonglong)((longlong)(int)param_2 * (longlong)(int)param_3) >> 0x20);
    iVar3 = (int)uVar4 >> 0x1f;
    bVar6 = uVar4 < (uint)((longlong)(int)param_2 * (longlong)(int)param_3);
    if ((int)((iVar3 - iVar5) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar6))) {
      if (iVar2 != 0) {
        uVar4 = (param_3 * iVar1 + param_5) - 1 & -param_5;
        if (param_1 != (uint *)0x0) {
          *param_1 = uVar4;
        }
        return uVar4 * param_2;
      }
      uVar4 = -param_5 & (param_2 * param_3 * iVar1 + param_5) - 1;
      if (param_1 == (uint *)0x0) {
        return uVar4;
      }
      *param_1 = uVar4;
      return uVar4;
    }
  }
  return 0xffffffea;
}
