// 功能：实现 X509_PURPOSE_get_by_id：查询、读取或获取所需数据；调用 OPENSSL_sk_find，操作全局量 DAT_001df5ac，根据条件分支处理，返回处理结果。
// 名称：X509_PURPOSE_get_by_id
// 地址：0x16eb34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_PURPOSE_get_by_id(int id)

{
  int iVar1;
  int local_24 [8];

  if (id - 1U < 9) {
    return id - 1U;
  }
  if (DAT_001df5ac == 0) {
    return -1;
  }
  local_24[0] = id;
  iVar1 = OPENSSL_sk_find(DAT_001df5ac,local_24);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = iVar1 + 9;
  }
  return iVar1;
}
