// 功能：功能未能确认；可见对 av_log 的调用。
// 名称：avcodec_encode_subtitle
// 地址：0x3413b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avcodec_encode_subtitle(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_4 + 4) == 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x50))();
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
    return uVar1;
  }
  av_log(param_1,0x10,"start_display_time must be 0.\n",param_4,param_4);
  return 0xffffffff;
}
