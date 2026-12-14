// 功能：实现 X509_REQ_get0_pubkey：查询、读取或获取所需数据；调用 X509_PUBKEY_get0，根据条件分支处理，读写参数对象字段。
// 名称：X509_REQ_get0_pubkey
// 地址：0x15c564
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_REQ_get0_pubkey(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  X509_PUBKEY_get0(*(undefined4 *)(param_1 + 0x14));
  return;
}
