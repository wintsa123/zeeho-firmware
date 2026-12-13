// 功能：功能未能确认；可见对 BT936Module::final 的调用。
// 名称：final
// 地址：0x17370
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Plugin::final() */

undefined4 __thiscall BT936Plugin::final(BT936Plugin *this)

{
  if (*(BT936Module **)(this + 0x10) != (BT936Module *)0x0) {
    BT936Module::final(*(BT936Module **)(this + 0x10));
  }
  return 0;
}
