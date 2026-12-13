// 功能：SetupDisplayView：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0xa595c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SetupDisplayView::qt_metacall
          (SetupDisplayView *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = BaseView::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 5) {
        FUN_000a5900(this,iVar1);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -5;
  }
  return iVar1;
}
