// 功能：实现 EVP_PKEY_meth_set_derive：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_derive
// 地址：0x111030
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_derive(EVP_PKEY_METHOD *pmeth,derive_init *derive_init,derive *derive)

{
  *(derive_init **)(pmeth + 0x5c) = derive_init;
  *(derive **)(pmeth + 0x60) = derive;
  return;
}
