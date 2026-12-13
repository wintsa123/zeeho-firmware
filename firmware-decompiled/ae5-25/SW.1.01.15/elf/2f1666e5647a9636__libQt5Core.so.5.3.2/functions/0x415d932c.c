// 功能：功能未能确认；可见对 QAbstractAnimationTimer::qt_metacall 的调用。
// 名称：FUN_415d932c
// 地址：0x415d932c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d932c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QAbstractAnimationTimer::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 2) {
        FUN_415d9224(param_1,iVar1);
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
