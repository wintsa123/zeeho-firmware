// 功能：通过表中偏移 0x1c 处的函数指针转发调用。
// 名称：OSSL_STORE_eof
// 地址：0x150134
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OSSL_STORE_eof(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0015013a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c))(param_1[1]);
  return;
}
