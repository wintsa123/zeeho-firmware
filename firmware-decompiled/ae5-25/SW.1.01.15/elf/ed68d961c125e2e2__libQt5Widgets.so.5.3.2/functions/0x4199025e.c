// 功能：QPixmapConvolutionFilter：设置 ConvolutionKernel。
// 名称：setConvolutionKernel
// 地址：0x4199025e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapConvolutionFilter::setConvolutionKernel(float const*, int, int) */

void __thiscall
QPixmapConvolutionFilter::setConvolutionKernel
          (QPixmapConvolutionFilter *this,float *param_1,int param_2,int param_3)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(this + 4);
  if (*(void **)(iVar2 + 0x44) != (void *)0x0) {
    operator_delete__(*(void **)(iVar2 + 0x44));
  }
  uVar3 = param_3 * param_2;
  if (uVar3 < 0x1fffffff) {
    uVar1 = uVar3 * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  __dest = operator_new__(uVar1);
  *(void **)(iVar2 + 0x44) = __dest;
  memcpy(__dest,param_1,uVar3 * 4);
  *(int *)(iVar2 + 0x48) = param_3;
  *(int *)(iVar2 + 0x4c) = param_2;
  return;
}
