// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error，使用字符串 "crypto/evp/m_sigver.c"，返回处理结果。
// 名称：FUN_0010d17c
// 地址：0x10d17c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010d17c(void)

{
  ERR_put_error(6,0xad,0xb1,"crypto/evp/m_sigver.c",0x14);
  return 0;
}
