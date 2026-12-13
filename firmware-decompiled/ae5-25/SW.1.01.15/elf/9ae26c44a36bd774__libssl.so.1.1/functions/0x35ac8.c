// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：SSL_SESSION_set1_master_key
// 地址：0x35ac8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SESSION_set1_master_key(int param_1,void *param_2,size_t param_3)

{
  if (param_3 < 0x41) {
    memcpy((void *)(param_1 + 0x48),param_2,param_3);
    *(size_t *)(param_1 + 4) = param_3;
    return 1;
  }
  return 0;
}
