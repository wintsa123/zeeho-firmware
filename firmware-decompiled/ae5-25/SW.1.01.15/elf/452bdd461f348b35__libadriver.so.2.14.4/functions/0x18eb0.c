// 功能：SpAdcWithAec：读取 OutTotalSize。
// 名称：getOutTotalSize
// 地址：0x18eb0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::getOutTotalSize() */

undefined4 __thiscall SpAdcWithAec::getOutTotalSize(SpAdcWithAec *this)

{
  return *(undefined4 *)(this + 8);
}
