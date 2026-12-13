// 功能：WidgetListView：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0xa7360
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WidgetListView::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
WidgetListView::qt_metacall(WidgetListView *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = BaseView::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 2) {
        FUN_000a7318(this,iVar1);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 2) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}
