// 功能：SpAdcWithRt：读取 InTotalSize。
// 名称：getInTotalSize
// 地址：0x19540
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::getInTotalSize() */

undefined4 __thiscall SpAdcWithRt::getInTotalSize(SpAdcWithRt *this)

{
  return *(undefined4 *)(this + 0xc);
}
