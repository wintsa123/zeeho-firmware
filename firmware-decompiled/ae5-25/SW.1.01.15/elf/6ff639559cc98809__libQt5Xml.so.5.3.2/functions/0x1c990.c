// 功能：QDomAttr：设置 值。
// 名称：setValue
// 地址：0x1c990
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomAttr::setValue(QString const&) */

void QDomAttr::setValue(QString *param_1)

{
  if (*(int **)param_1 != (int *)0x0) {
    (**(code **)(**(int **)param_1 + 8))();
    *(undefined1 *)(*(int *)param_1 + 0x38) = 1;
  }
  return;
}
