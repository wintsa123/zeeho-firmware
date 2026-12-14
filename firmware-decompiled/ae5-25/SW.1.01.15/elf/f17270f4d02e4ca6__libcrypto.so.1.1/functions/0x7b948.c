// 功能：实现 BIO_listen：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、getsockopt、BIO_socket_nbio、setsockopt、__errno_location，使用字符串 "crypto/bio/b_sock2.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_listen
// 地址：0x7b948
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_listen(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint local_2c;
  int local_28;
  socklen_t local_24 [2];

  local_2c = 1;
  local_24[0] = 4;
  if (param_1 == -1) {
    ERR_put_error(0x20,0x8b,0x87,"crypto/bio/b_sock2.c",0xd3);
    return 0;
  }
  iVar1 = getsockopt(param_1,1,3,&local_28,local_24);
  if ((iVar1 == 0) && (local_24[0] == 4)) {
    iVar1 = BIO_socket_nbio(param_1,(param_3 & 0xf) >> 3);
    uVar3 = 0;
    if (iVar1 != 0) {
      if (((int)(param_3 << 0x1d) < 0) && (iVar1 = setsockopt(param_1,1,9,&local_2c,4), iVar1 != 0))
      {
        piVar2 = __errno_location();
        ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0xe5);
        ERR_put_error(0x20,0x8b,0x89,"crypto/bio/b_sock2.c",0xe6);
        return 0;
      }
      if (((int)(param_3 << 0x1b) < 0) && (iVar1 = setsockopt(param_1,6,1,&local_2c,4), iVar1 != 0))
      {
        piVar2 = __errno_location();
        ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0xee);
        ERR_put_error(0x20,0x8b,0x8a,"crypto/bio/b_sock2.c",0xef);
        return 0;
      }
      iVar1 = BIO_ADDR_family(param_2);
      if (iVar1 == 10) {
        local_2c = (param_3 & 3) >> 1;
        iVar1 = setsockopt(param_1,0x29,0x1a,&local_2c,4);
        if (iVar1 != 0) {
          piVar2 = __errno_location();
          ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0xfd);
          ERR_put_error(0x20,0x8b,0x88,"crypto/bio/b_sock2.c",0xfe);
          return 0;
        }
      }
      iVar1 = BIO_bind(param_1,param_2,param_3);
      if (iVar1 != 0) {
        if ((local_28 == 2) || (iVar1 = listen(param_1,0x80), iVar1 != -1)) {
          uVar3 = 1;
        }
        else {
          piVar2 = __errno_location();
          ERR_put_error(2,7,*piVar2,"crypto/bio/b_sock2.c",0x108);
          ERR_put_error(0x20,0x8b,0x77,"crypto/bio/b_sock2.c",0x109);
        }
      }
    }
  }
  else {
    piVar2 = __errno_location();
    uVar3 = 0;
    ERR_put_error(2,0xf,*piVar2,"crypto/bio/b_sock2.c",0xda);
    ERR_put_error(0x20,0x8b,0x86,"crypto/bio/b_sock2.c",0xdb);
  }
  return uVar3;
}
