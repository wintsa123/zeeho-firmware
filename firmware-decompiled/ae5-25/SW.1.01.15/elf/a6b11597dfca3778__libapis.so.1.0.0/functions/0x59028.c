// 功能：发出 BT936Control 的 ATResponseName 信号。
// 名称：ATResponseName
// 地址：0x59028
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::ATResponseName(std::__cxx11::string) */

void __thiscall BT936Control::ATResponseName(BT936Control *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
