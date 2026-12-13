// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_00022124
// 地址：0x22124
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00022124(BIO *param_1,char *param_2)

{
  size_t len;

  len = strlen(param_2);
  BIO_write(param_1,param_2,len);
  return;
}
