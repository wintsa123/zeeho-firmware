// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：staConnComplete
// 地址：0x5aff4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staConnComplete(std::__cxx11::string const&, std::__cxx11::string const&, bool) */

void __thiscall
WifiControl::staConnComplete(WifiControl *this,string *param_1,string *param_2,bool param_3)

{
  undefined1 local_19;
  void *local_18;
  string *psStack_14;
  string *local_10;
  undefined1 *local_c;

  local_c = &local_19;
  local_18 = (void *)0x0;
  local_19 = param_3;
  psStack_14 = param_1;
  local_10 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,&local_18);
  return;
}
