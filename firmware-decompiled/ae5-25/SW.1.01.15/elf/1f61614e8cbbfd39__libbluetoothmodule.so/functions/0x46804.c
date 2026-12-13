// 功能：发出 btServiceConCbk 的 UpdateCustomizeSoundEffects 信号。
// 名称：UpdateCustomizeSoundEffects
// 地址：0x46804
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceConCbk::UpdateCustomizeSoundEffects(QString) */

void __thiscall
btServiceConCbk::UpdateCustomizeSoundEffects(btServiceConCbk *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
