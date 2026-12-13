// 功能：功能未能确认；可见对 av_mallocz、avformat_new_stream 的调用。
// 名称：avpriv_dv_init_demux
// 地址：0x37bb8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avpriv_dv_init_demux(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = av_mallocz(0x8170);
  if (iVar1 != 0) {
    iVar2 = avformat_new_stream(param_1,0);
    *(int *)(iVar1 + 8) = iVar2;
    if (iVar2 == 0) {
      av_free(iVar1);
      iVar1 = 0;
    }
    else {
      iVar3 = *(int *)(iVar2 + 8);
      *(undefined4 *)(iVar1 + 4) = param_1;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0x48) = 25000000;
      *(undefined4 *)(iVar3 + 0x30) = 0x19;
      *(undefined8 *)(iVar2 + 0x30) = 0;
    }
  }
  return iVar1;
}
