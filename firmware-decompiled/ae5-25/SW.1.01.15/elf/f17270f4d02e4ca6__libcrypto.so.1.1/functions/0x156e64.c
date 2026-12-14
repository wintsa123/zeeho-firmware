// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_get_ex_new_index，操作全局量 DAT_001dc284、DAT_00156e49。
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
