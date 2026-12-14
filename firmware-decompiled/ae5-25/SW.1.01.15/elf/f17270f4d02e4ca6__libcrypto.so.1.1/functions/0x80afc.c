// 功能：实现 BIO_sock_should_retry：检查条件或比较数据并返回判断结果；调用 __errno_location、BIO_sock_non_fatal_error，根据条件分支处理，返回处理结果。
// 名称：BIO_sock_should_retry
// 地址：0x80afc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_sock_should_retry(int i)

{
  int *piVar1;
  int iVar2;

  if (i + 1U < 2) {
    piVar1 = __errno_location();
    iVar2 = BIO_sock_non_fatal_error(*piVar1);
    return iVar2;
  }
  return 0;
}
