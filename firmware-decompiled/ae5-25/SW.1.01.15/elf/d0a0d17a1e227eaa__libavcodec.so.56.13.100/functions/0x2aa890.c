// 功能：功能未能确认；可见对 av_malloc、avcodec_get_context_defaults3 的调用。
// 名称：avcodec_alloc_context3
// 地址：0x2aa890
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_alloc_context3(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = av_malloc(0x3d8);
  iVar3 = iVar1;
  if ((iVar1 != 0) && (iVar2 = avcodec_get_context_defaults3(iVar1,param_1), iVar2 < 0)) {
    iVar3 = 0;
    av_free(iVar1);
  }
  return iVar3;
}
