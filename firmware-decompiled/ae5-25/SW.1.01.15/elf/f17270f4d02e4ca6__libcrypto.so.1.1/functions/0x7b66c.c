// 功能：实现 BIO_sock_info：处理相关业务逻辑；调用 FUN_0007879c、getsockname、__errno_location、ERR_put_error，使用字符串 "crypto/bio/b_sock.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_sock_info
// 地址：0x7b66c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_sock_info(int param_1,int param_2,undefined4 *param_3)

{
  sockaddr *__addr;
  int iVar1;
  int *piVar2;
  socklen_t local_c;

  if (param_2 == 0) {
    local_c = 0x70;
    __addr = (sockaddr *)FUN_0007879c(*param_3);
    iVar1 = getsockname(param_1,__addr,&local_c);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      ERR_put_error(2,0x10,*piVar2,"crypto/bio/b_sock.c",0x160);
      ERR_put_error(0x20,0x8d,0x84,"crypto/bio/b_sock.c",0x161);
    }
    else {
      if (local_c < 0x71) {
        return 1;
      }
      ERR_put_error(0x20,0x8d,0x85,"crypto/bio/b_sock.c",0x165);
    }
  }
  else {
    ERR_put_error(0x20,0x8d,0x8c,"crypto/bio/b_sock.c",0x16b);
  }
  return 0;
}
