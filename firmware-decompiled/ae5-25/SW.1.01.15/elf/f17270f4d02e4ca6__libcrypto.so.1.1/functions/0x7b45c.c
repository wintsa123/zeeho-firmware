// 功能：实现 BIO_get_accept_socket：查询、读取或获取所需数据；调用 BIO_parse_hostserv、BIO_sock_init、BIO_lookup、BIO_ADDRINFO_family、BIO_ADDRINFO_socktype，操作全局量 LAB_0007b49a，根据条件分支处理，返回处理结果。
// 名称：BIO_get_accept_socket
// 地址：0x7b45c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_get_accept_socket(char *host_port,int mode)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *local_24;
  void *local_20;
  undefined4 local_1c [2];

  local_24 = (void *)0x0;
  local_20 = (void *)0x0;
  local_1c[0] = 0;
  iVar1 = BIO_parse_hostserv(host_port,&local_24,&local_20,1);
  if ((iVar1 == 0) || (iVar1 = BIO_sock_init(), iVar1 != 1)) {
    return -1;
  }
  iVar1 = BIO_lookup(local_24,local_20,1,0,1,local_1c);
  if (iVar1 == 0) {
    uVar2 = BIO_ADDRINFO_family(local_1c[0]);
    uVar3 = BIO_ADDRINFO_socktype(local_1c[0]);
    uVar4 = BIO_ADDRINFO_protocol(local_1c[0]);
    iVar1 = BIO_socket(uVar2,uVar3,uVar4,0);
    if (iVar1 != -1) {
      uVar2 = BIO_ADDRINFO_address(local_1c[0]);
      iVar5 = BIO_listen(iVar1,uVar2,mode != 0);
      iVar6 = iVar1;
      if (iVar5 == 0) {
        iVar6 = -1;
        BIO_closesocket(iVar1);
      }
      goto LAB_0007b49a;
    }
  }
  iVar6 = -1;
LAB_0007b49a:
  BIO_ADDRINFO_free(local_1c[0]);
  CRYPTO_free(local_24);
  CRYPTO_free(local_20);
  return iVar6;
}
