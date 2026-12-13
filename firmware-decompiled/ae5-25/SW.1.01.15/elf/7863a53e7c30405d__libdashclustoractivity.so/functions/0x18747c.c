// 功能：EasyConnectView：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x18747c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
EasyConnectView::qt_metacall
          (EasyConnectView *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = BaseView::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        keyDispatch(this,*(int *)param_4[1],*(bool *)param_4[2]);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
