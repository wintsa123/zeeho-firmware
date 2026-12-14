// 功能：实现 X509_STORE_CTX_set0_trusted_stack：设置、写入或发送数据；读写参数对象字段，使用常量 0x15e035、0x15d4fd。
// 名称：X509_STORE_CTX_set0_trusted_stack
// 地址：0x15fc88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set0_trusted_stack(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 0x15e035;
  *(undefined4 *)(param_1 + 0x3c) = 0x15d4fd;
  return;
}
