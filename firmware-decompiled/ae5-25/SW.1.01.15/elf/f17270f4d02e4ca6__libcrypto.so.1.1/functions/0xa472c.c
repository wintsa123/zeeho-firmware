// 功能：实现 SCT_set0_extensions：设置、写入或发送数据；调用 CRYPTO_free，读写参数对象字段。
// 名称：SCT_set0_extensions
// 地址：0xa472c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SCT_set0_extensions(int param_1,undefined4 param_2,undefined4 param_3)

{
  CRYPTO_free(*(void **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}
