// 功能：Api_BtPhone：读取 Instance。
// 名称：getInstance
// 地址：0x33b60
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::getInstance() */

undefined * __thiscall Api_BtPhone::getInstance(Api_BtPhone *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00068fac << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    Api_BtPhone((Api_BtPhone *)&DAT_00068fb8);
    __cxa_guard_release(&DAT_00068fac);
    __aeabi_atexit(&DAT_00068fb8,~Api_BtPhone,&DAT_00068f54,~Api_BtPhone,this,~Api_BtPhone);
  }
  return &DAT_00068fb8;
}
