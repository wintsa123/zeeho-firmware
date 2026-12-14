// 功能：实现 BIO_bind：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、setsockopt、__errno_location、FUN_00078798、FUN_000787a0，使用字符串 "crypto/bio/b_sock2.c"，并访问全局量 LAB_0007b8f4，根据条件分支处理。
// 名称：BIO_bind
// 地址：0x7b890
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_bind(int param_1,undefined4 param_2,int param_3)

{
  sockaddr *__addr;
  socklen_t __len;
  int iVar1;
  int *piVar2;
  int reason;
  undefined4 local_14;

  local_14 = 1;
  if (param_1 == -1) {
    ERR_put_error(0x20,0x93,0x87,"crypto/bio/b_sock2.c",0x8b);
    return 0;
  }
  if (param_3 << 0x1f < 0) {
    iVar1 = setsockopt(param_1,1,2,&local_14,4);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0x97);
      iVar1 = 0x98;
      reason = 0x8b;
      goto LAB_0007b8f4;
    }
  }
  __addr = (sockaddr *)FUN_00078798(param_2);
  __len = FUN_000787a0(param_2);
  iVar1 = bind(param_1,__addr,__len);
  if (iVar1 == 0) {
    return 1;
  }
  piVar2 = __errno_location();
  ERR_put_error(2,6,*piVar2,"crypto/bio/b_sock2.c",0x9f);
  iVar1 = 0xa0;
  reason = 0x75;
LAB_0007b8f4:
  ERR_put_error(0x20,0x93,reason,"crypto/bio/b_sock2.c",iVar1);
  return 0;
}
