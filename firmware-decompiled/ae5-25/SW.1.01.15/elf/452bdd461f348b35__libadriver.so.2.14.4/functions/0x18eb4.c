// 功能：SpAdcWithAec：读取 InTotalSize。
// 名称：getInTotalSize
// 地址：0x18eb4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::getInTotalSize() */

undefined4 __thiscall SpAdcWithAec::getInTotalSize(SpAdcWithAec *this)

{
  return *(undefined4 *)(this + 0x10);
}
