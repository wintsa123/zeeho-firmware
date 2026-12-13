// 功能：通过表中偏移 0x24 处的函数指针转发调用。
// 名称：EC_GROUP_order_bits
// 地址：0xc95f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_GROUP_order_bits(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000c95f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x24))();
  return;
}
