// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：XML_MemRealloc
// 地址：0x17f38
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_MemRealloc(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00017f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(param_2,param_3);
  return;
}
