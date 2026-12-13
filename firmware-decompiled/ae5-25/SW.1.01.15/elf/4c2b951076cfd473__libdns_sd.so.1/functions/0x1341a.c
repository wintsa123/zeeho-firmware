// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：put_rdata
// 地址：0x1341a
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void put_rdata(size_t param_1,void *param_2,int *param_3)

{
  memcpy((void *)*param_3,param_2,param_1);
  *param_3 = *param_3 + param_1;
  return;
}
