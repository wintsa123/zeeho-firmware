// 功能：发出 BT936Module 的 bt936CallBackA2DPStatus 信号。
// 名称：bt936CallBackA2DPStatus
// 地址：0x1c6fc
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::bt936CallBackA2DPStatus(std::__cxx11::string) */

void __thiscall BT936Module::bt936CallBackA2DPStatus(BT936Module *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,10,&local_10);
  return;
}
