// 功能：BT936Module：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1d354
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::qt_metacast(char const*) */

BT936Module * __thiscall BT936Module::qt_metacast(BT936Module *this,char *param_1)

{
  BT936Module *pBVar1;
  int iVar2;

  pBVar1 = (BT936Module *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BT936Module");
    if (iVar2 != 0) {
      pBVar1 = (BT936Module *)QObject::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
