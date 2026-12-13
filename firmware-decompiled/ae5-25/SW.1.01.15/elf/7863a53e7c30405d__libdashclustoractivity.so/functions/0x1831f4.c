// 功能：DialogConnect：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x1831f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
DialogConnect::qt_metacall(DialogConnect *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = OperatorWidget::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 8) {
        FUN_0018312c(this,iVar1,param_4);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 8) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -8;
  }
  return iVar1;
}
