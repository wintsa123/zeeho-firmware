// 功能：功能未能确认；可见对 av_rescale_rnd 的调用。
// 名称：av_image_check_sar
// 地址：0x22078
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_image_check_sar(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;

  if (param_4 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    if (param_3 == 0 || param_3 == param_4) {
      return 0;
    }
    if (param_3 < param_4) {
      uVar2 = av_rescale_rnd(param_1,0,param_3,param_3 >> 0x1f,param_4,param_4 >> 0x1f,0);
    }
    else {
      uVar2 = av_rescale_rnd(param_2,0,param_4,param_4 >> 0x1f,param_3,param_3 >> 0x1f,0);
    }
    if ((int)((ulonglong)uVar2 >> 0x20) < (int)(uint)((int)uVar2 == 0)) {
      uVar1 = 0xffffffea;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
