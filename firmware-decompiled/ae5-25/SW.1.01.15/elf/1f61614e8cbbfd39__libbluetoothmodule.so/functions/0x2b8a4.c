// 功能：调用 memset 按字节填充内存。
// 名称：btPhoneHistoryClean
// 地址：0x2b8a4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneHistoryClean() */

undefined4 __thiscall BlueToothModule::btPhoneHistoryClean(BlueToothModule *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 0x6c);
  *puVar1 = 0;
  memset((void *)puVar1[1],0,*(int *)(this + 0x70) * 0x144);
  return 0;
}
