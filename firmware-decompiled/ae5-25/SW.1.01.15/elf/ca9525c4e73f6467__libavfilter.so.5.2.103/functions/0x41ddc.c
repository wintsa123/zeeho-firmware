// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：avfilter_inout_free
// 地址：0x41ddc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_inout_free(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
    av_freep(iVar1);
    av_freep(param_1);
    *param_1 = iVar2;
    iVar1 = iVar2;
  }
  return;
}
