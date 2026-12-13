// 功能：BT936Plugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1d318
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Plugin::qt_metacast(char const*) */

BT936Plugin * __thiscall BT936Plugin::qt_metacast(BT936Plugin *this,char *param_1)

{
  BT936Plugin *pBVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (BT936Plugin *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"BT936Plugin");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"module/0.1"), iVar2 != 0)) {
      pBVar1 = (BT936Plugin *)QObject::qt_metacast((char *)this);
      return pBVar1;
    }
  }
  return this;
}
