// 功能：调用 X509at_get_attr_count 并返回其结果。
// 名称：X509_REQ_get_attr_count
// 地址：0x15c68c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_get_attr_count(X509_REQ *req)

{
  int iVar1;

  iVar1 = X509at_get_attr_count(req[1].signature);
  return iVar1;
}
