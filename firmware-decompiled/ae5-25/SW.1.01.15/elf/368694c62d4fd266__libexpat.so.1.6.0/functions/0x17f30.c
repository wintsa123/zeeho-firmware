// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：XML_MemMalloc
// 地址：0x17f30
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_MemMalloc(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00017f34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc))(param_2);
  return;
}
