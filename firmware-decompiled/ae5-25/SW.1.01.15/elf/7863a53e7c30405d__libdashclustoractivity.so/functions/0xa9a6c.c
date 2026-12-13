// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(BaseWidget::*)(),void(CustomFunction::*)()>
// 地址：0xa9a6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(BaseWidget::*)(),void(CustomFunction::*)()>(void)

{
  connect<void(BaseWidget::*)(),void(CustomFunction::*)()>();
  return;
}
