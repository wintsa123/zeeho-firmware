// 功能：实现 av_samples_copy：复制、移动或整理数据；调用 av_sample_fmt_is_planar、av_get_bytes_per_sample、memmove、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_samples_copy
// 地址：0x2e860
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_samples_copy(uint *param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,
               undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  size_t __n;
  uint *puVar5;

  iVar1 = av_sample_fmt_is_planar(param_7);
  if (iVar1 == 0) {
    iVar1 = av_get_bytes_per_sample(param_7);
    iVar1 = iVar1 * param_6;
    param_6 = 1;
  }
  else {
    iVar1 = av_get_bytes_per_sample(param_7);
  }
  uVar2 = *param_1;
  uVar3 = *param_2;
  __n = iVar1 * param_5;
  if (uVar2 < uVar3) {
    iVar4 = uVar3 - uVar2;
  }
  else {
    iVar4 = uVar2 - uVar3;
  }
  if (iVar4 < (int)__n) {
    if (0 < param_6) {
      puVar5 = param_1 + param_6;
      while( true ) {
        param_1 = param_1 + 1;
        memmove((void *)(uVar2 + iVar1 * param_3),(void *)(uVar3 + iVar1 * param_4),__n);
        if (puVar5 == param_1) break;
        uVar2 = *param_1;
        param_2 = param_2 + 1;
        uVar3 = *param_2;
      }
      return 0;
    }
  }
  else if (0 < param_6) {
    puVar5 = param_1 + param_6;
    while( true ) {
      param_1 = param_1 + 1;
      memcpy((void *)(uVar2 + iVar1 * param_3),(void *)(uVar3 + iVar1 * param_4),__n);
      if (puVar5 == param_1) break;
      uVar2 = *param_1;
      param_2 = param_2 + 1;
      uVar3 = *param_2;
    }
    return 0;
  }
  return 0;
}
