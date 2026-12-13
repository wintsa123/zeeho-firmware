// 功能：功能未能确认；可见对 av_buffer_create 的调用。
// 名称：av_packet_from_data
// 地址：0x99c20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_packet_from_data(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (0x7fffffde < param_3) {
    return 0xffffffea;
  }
  iVar1 = av_buffer_create(param_2,param_3 + 0x20,av_buffer_default_free,0,0);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
    param_1[6] = param_2;
    param_1[7] = param_3;
    param_1[0xd] = 0x99a81;
  }
  return uVar2;
}
