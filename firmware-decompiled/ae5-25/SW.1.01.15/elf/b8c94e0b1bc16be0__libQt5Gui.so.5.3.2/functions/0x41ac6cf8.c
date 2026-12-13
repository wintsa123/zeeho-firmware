// 功能：通过过程链接表转发对 QVariantAnimation::registerInterpolator 的调用。
// 名称：registerInterpolator
// 地址：0x41ac6cf8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QVariantAnimation::registerInterpolator
               (_func_QVariant_void_ptr_void_ptr_float *param_1,int param_2)

{
  registerInterpolator(param_1,param_2);
  return;
}
