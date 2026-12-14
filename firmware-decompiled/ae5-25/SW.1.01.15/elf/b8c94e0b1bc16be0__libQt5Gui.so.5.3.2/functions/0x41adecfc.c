// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QFont::QFont，根据条件分支处理。
// 名称：FUN_41adecfc
// 地址：0x41adecfc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adecfc(void)

{
  int *piVar1;
  void *pvVar2;
  QFont *pQVar3;
  QFont *this;

  if (QGuiApplicationPrivate::app_font != (QFont *)0x0) {
    return;
  }
  if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
    pQVar3 = (QFont *)(**(code **)(*QGuiApplicationPrivate::platform_theme + 0x20))();
    if (pQVar3 != (QFont *)0x0) {
      this = operator_new(8);
      QFont::QFont(this,pQVar3);
      QGuiApplicationPrivate::app_font = this;
      return;
    }
    if (QGuiApplicationPrivate::app_font != (QFont *)0x0) {
      return;
    }
  }
  piVar1 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  pvVar2 = operator_new(8);
  (**(code **)(*piVar1 + 0x30))(pvVar2,piVar1);
  QGuiApplicationPrivate::app_font = pvVar2;
  return;
}
