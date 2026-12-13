// 功能：返回表达式 (EC_METHOD *)&DAT_001d7f1c 的值。
// 名称：EC_GFp_mont_method
// 地址：0xcdda0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_METHOD * EC_GFp_mont_method(void)

{
  return (EC_METHOD *)&DAT_001d7f1c;
}
