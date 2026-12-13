// 功能：功能未能确认；可见对 av_log 的调用。
// 名称：avcodec_set_dimensions
// 地址：0x33fa50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_set_dimensions(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0033fa10();
  if (iVar1 < 0) {
    av_log(param_1,0x18,"Failed to set dimensions %d %d\n",param_2,param_3);
    return;
  }
  return;
}
