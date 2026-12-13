// 功能：发出 BlueToothModule 的 BTGetLocalNameToOtherModule 信号。
// 名称：BTGetLocalNameToOtherModule
// 地址：0x44088
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::BTGetLocalNameToOtherModule(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
BlueToothModule::BTGetLocalNameToOtherModule(BlueToothModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x2f,&local_10);
  return;
}
