// 功能：实现 av_samples_set_silence：设置、写入或发送数据；调用 av_sample_fmt_is_planar、av_get_bytes_per_sample、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_samples_set_silence
// 地址：0x2e90c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_samples_set_silence(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int __c;

  iVar1 = av_sample_fmt_is_planar(param_5);
  if (iVar1 == 0) {
    iVar1 = av_get_bytes_per_sample(param_5);
    __c = 0;
    if (param_5 == 5 || param_5 == 0) {
      __c = 0x80;
    }
    iVar1 = iVar1 * param_4;
    param_4 = 1;
  }
  else {
    iVar1 = av_get_bytes_per_sample(param_5);
    if (param_5 == 5 || param_5 == 0) {
      __c = 0x80;
    }
    else {
      __c = 0;
    }
    if (param_4 < 1) {
      return 0;
    }
  }
  piVar3 = (int *)(param_1 + -4);
  iVar2 = 0;
  do {
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + 1;
    memset((void *)(*piVar3 + iVar1 * param_2),__c,iVar1 * param_3);
  } while (iVar2 < param_4);
  return 0;
}
