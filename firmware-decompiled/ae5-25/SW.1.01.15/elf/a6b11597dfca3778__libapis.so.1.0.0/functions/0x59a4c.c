// 功能：BT936Control：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x59a4c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::qt_metacast(char const*) */

BT936Control * __thiscall BT936Control::qt_metacast(BT936Control *this,char *param_1)

{
  BT936Control *pBVar1;
  int iVar2;

  pBVar1 = (BT936Control *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BT936Control");
    if (iVar2 != 0) {
      pBVar1 = (BT936Control *)QThread::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
