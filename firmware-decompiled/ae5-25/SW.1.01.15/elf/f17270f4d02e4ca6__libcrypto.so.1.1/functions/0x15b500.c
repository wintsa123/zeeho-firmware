// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_find、OPENSSL_sk_num、OPENSSL_sk_value、X509_subject_name_cmp、X509_CRL_cmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0015b500
// 地址：0x15b500
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0015b500(undefined4 param_1,int param_2,ulong param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int local_178;
  X509 *local_174;
  X509 XStack_170;
  X509 XStack_e8;

  if (param_2 == 1) {
    local_174 = &XStack_e8;
    XStack_e8.ex_flags = param_3;
  }
  else if (param_2 == 2) {
    local_174 = &XStack_170;
    XStack_170.valid = param_3;
  }
  else if (param_2 == 0) {
    return 0xffffffff;
  }
  local_178 = param_2;
  uVar1 = OPENSSL_sk_find(param_1,&local_178);
  uVar4 = ~uVar1 >> 0x1f;
  if (param_4 == (int *)0x0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    *param_4 = 1;
    uVar4 = uVar1;
    while( true ) {
      uVar4 = uVar4 + 1;
      iVar2 = OPENSSL_sk_num(param_1);
      if (iVar2 <= (int)uVar4) break;
      piVar3 = (int *)OPENSSL_sk_value(param_1,uVar4);
      iVar2 = *piVar3;
      if (iVar2 != local_178) {
        return uVar1;
      }
      if (iVar2 == 1) {
        iVar2 = X509_subject_name_cmp((X509 *)piVar3[1],local_174);
joined_r0x0015b57a:
        if (iVar2 != 0) {
          return uVar1;
        }
      }
      else if (iVar2 == 2) {
        iVar2 = X509_CRL_cmp((X509_CRL *)piVar3[1],(X509_CRL *)local_174);
        goto joined_r0x0015b57a;
      }
      *param_4 = *param_4 + 1;
    }
  }
  return uVar1;
}
