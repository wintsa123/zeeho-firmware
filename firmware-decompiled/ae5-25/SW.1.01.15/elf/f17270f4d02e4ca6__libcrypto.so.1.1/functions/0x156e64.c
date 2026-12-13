// 功能：功能未能确认；可见对 CRYPTO_get_ex_new_index 的调用。
// 名称：FUN_00156e64
// 地址：0x156e64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00156e64(void)

{
  DAT_001dc284 = CRYPTO_get_ex_new_index
                           (0xe,0,(void *)0x0,&DAT_00156e49,&LAB_00156ea8_1,&LAB_00156e54_1);
  DAT_001df558 = 1;
  return;
}
