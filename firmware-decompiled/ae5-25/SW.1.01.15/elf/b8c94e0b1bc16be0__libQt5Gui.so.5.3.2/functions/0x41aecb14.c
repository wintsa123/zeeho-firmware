// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariantPrivate::registerHandler，操作全局量 PTR_LAB_41aecb40_1_41bebabc、PTR_LAB_41aedff0_1_41bf7d14。
// 名称：FUN_41aecb14
// 地址：0x41aecb14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aecb14(void)

{
  QVariantPrivate::registerHandler(1,(Handler *)&PTR_LAB_41aecb40_1_41bebabc);
  qMetaTypeGuiHelper = &PTR_LAB_41aedff0_1_41bf7d14;
  return;
}
