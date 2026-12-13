// 功能：MCUCOMModule：设置 InitValue。
// 名称：setInitValue
// 地址：0x41388
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::setInitValue() */

void __thiscall MCUCOMModule::setInitValue(MCUCOMModule *this)

{
  *(undefined4 *)(this + 0x20) = 1;
  return;
}
