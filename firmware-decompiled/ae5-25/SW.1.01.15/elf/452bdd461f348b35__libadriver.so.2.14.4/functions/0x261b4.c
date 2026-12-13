// 功能：SpRiscSound：读取 InTotalSize。
// 名称：getInTotalSize
// 地址：0x261b4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscSound::getInTotalSize() */

undefined4 __thiscall SpRiscSound::getInTotalSize(SpRiscSound *this)

{
  return *(undefined4 *)(this + 0x20);
}
