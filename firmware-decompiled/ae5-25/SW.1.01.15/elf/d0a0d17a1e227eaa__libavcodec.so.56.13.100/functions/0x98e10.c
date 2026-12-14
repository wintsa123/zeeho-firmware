// 功能：实现 av_audio_convert_alloc：转换、编码或序列化数据；调用 av_malloc，根据条件分支处理，返回处理结果。
// 名称：av_audio_convert_alloc
// 地址：0x98e10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int * av_audio_convert_alloc(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;

  if (param_4 != param_2) {
    return (int *)0x0;
  }
  piVar1 = (int *)av_malloc(0xc);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_4;
    piVar1[1] = param_4;
    piVar1[2] = param_3 * 10 + param_1;
  }
  return piVar1;
}
