// 功能：实现 SSL_read_ex：查询、读取或获取所需数据；调用 FUN_00033d44，返回处理结果。
// 名称：SSL_read_ex
// 地址：0x33e48
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint SSL_read_ex(void)

{
  uint uVar1;

  uVar1 = FUN_00033d44();
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
