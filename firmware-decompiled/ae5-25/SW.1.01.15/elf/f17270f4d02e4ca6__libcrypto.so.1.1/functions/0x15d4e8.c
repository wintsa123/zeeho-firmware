// 功能：实现 X509_EXTENSION_get_critical：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509_EXTENSION_get_critical
// 地址：0x15d4e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_EXTENSION_get_critical(X509_EXTENSION *ex)

{
  int iVar1;

  iVar1 = 0;
  if (ex != (X509_EXTENSION *)0x0) {
    if (ex->critical < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}
