// 功能：功能未能确认；可见对 QVariantAnimation::registerInterpolator 的调用。
// 名称：FUN_41bba2fc
// 地址：0x41bba2fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bba2fc(void)

{
  QVariantAnimation::registerInterpolator(FUN_41bba580 + 1,0x43);
  QVariantAnimation::registerInterpolator
            ((_func_QVariant_void_ptr_void_ptr_float *)&LAB_41bba452_1,0x52);
  QVariantAnimation::registerInterpolator
            ((_func_QVariant_void_ptr_void_ptr_float *)&LAB_41bba406_1,0x53);
  QVariantAnimation::registerInterpolator
            ((_func_QVariant_void_ptr_void_ptr_float *)&LAB_41bba3a6_1,0x54);
  QVariantAnimation::registerInterpolator(FUN_41bba368 + 1,0x55);
  return;
}
