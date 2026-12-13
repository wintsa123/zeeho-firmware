// 功能：QParallelAnimationGroup：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x414d9708
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QParallelAnimationGroup::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QParallelAnimationGroup::qt_metacall
          (QParallelAnimationGroup *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QAnimationGroup::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        FUN_414d91da(*(undefined4 *)(this + 4));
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
