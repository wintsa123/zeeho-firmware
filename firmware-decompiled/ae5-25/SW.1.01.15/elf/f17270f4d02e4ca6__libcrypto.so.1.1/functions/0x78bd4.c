// 功能：实现 BIO_lookup_ex：查询、读取或获取所需数据；调用 strlen、CRYPTO_zalloc、ERR_put_error、BIO_ADDR_new、BIO_ADDR_rawmake，使用字符串 "crypto/bio/b_addr.c"，并访问全局量 LAB_00078c0c，根据条件分支处理。
// 名称：BIO_lookup_ex
// 地址：0x78bd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
BIO_lookup_ex(char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
             addrinfo **param_7)

{
  char *pcVar1;
  size_t sVar2;
  addrinfo *paVar3;
  int iVar4;
  sockaddr *psVar5;
  int *piVar6;
  addrinfo local_38;

  if (param_4 < 3) {
    if (-1 < param_4) {
      if (param_4 == 1) {
        sVar2 = strlen(param_1);
        paVar3 = (addrinfo *)CRYPTO_zalloc(0x20,"crypto/bio/b_addr.c",0x238);
        *param_7 = paVar3;
        if (paVar3 == (addrinfo *)0x0) {
          ERR_put_error(0x20,0x94,0x41,"crypto/bio/b_addr.c",0x239);
        }
        else {
          paVar3->ai_family = 1;
          paVar3->ai_socktype = param_5;
          paVar3->ai_protocol = 0;
          iVar4 = BIO_ADDR_new();
          if (iVar4 != 0) {
            BIO_ADDR_rawmake(iVar4,1,param_1,sVar2,0);
            paVar3 = *param_7;
            psVar5 = (sockaddr *)FUN_0007879c(iVar4);
            paVar3->ai_addr = psVar5;
          }
          (*param_7)->ai_next = (addrinfo *)0x0;
          if ((*param_7)->ai_addr != (sockaddr *)0x0) {
            return 1;
          }
          BIO_ADDRINFO_free();
          *param_7 = (addrinfo *)0x0;
        }
        ERR_put_error(0x20,0x8f,0x41,"crypto/bio/b_addr.c",0x29c);
        return 0;
      }
LAB_00078c0c:
      iVar4 = BIO_sock_init();
      if (iVar4 != 1) {
        return 0;
      }
      local_38.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_38.ai_socktype = param_5;
      local_38.ai_addrlen = 0;
      local_38.ai_protocol = param_6;
      local_38.ai_canonname = (char *)0x0;
      local_38.ai_flags = (int)(param_3 == 1);
      local_38.ai_family = param_4;
      local_38.ai_next = (addrinfo *)local_38.ai_addr;
      iVar4 = getaddrinfo(param_1,param_2,&local_38,param_7);
      if (iVar4 == -0xb) {
        piVar6 = __errno_location();
        ERR_put_error(2,0xc,*piVar6,"crypto/bio/b_addr.c",0x2b8);
        ERR_put_error(0x20,0x8f,2,"crypto/bio/b_addr.c",0x2b9);
        return 0;
      }
      if (iVar4 == 0) {
        return 1;
      }
      ERR_put_error(0x20,0x8f,2,"crypto/bio/b_addr.c",0x2c0);
      pcVar1 = gai_strerror(iVar4);
      ERR_add_error_data(1,pcVar1);
      return 0;
    }
  }
  else if (param_4 == 10) goto LAB_00078c0c;
  ERR_put_error(0x20,0x8f,0x83,"crypto/bio/b_addr.c",0x293);
  return 0;
}
