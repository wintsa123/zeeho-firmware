// 功能：BlueToothCallBackHandle：读取 Instance。
// 名称：getInstance
// 地址：0x3af8c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::getInstance() */

undefined1 * __thiscall spbt::BlueToothCallBackHandle::getInstance(BlueToothCallBackHandle *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((((byte)getInstance()::Instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&getInstance()::Instance), iVar1 != 0)) {
    BlueToothCallBackHandle((BlueToothCallBackHandle *)getInstance()::Instance);
    __cxa_guard_release(&getInstance()::Instance);
    __aeabi_atexit(getInstance()::Instance,~BlueToothCallBackHandle,&DAT_0006b7c0,
                   ~BlueToothCallBackHandle,this,~BlueToothCallBackHandle);
  }
  return getInstance()::Instance;
}
