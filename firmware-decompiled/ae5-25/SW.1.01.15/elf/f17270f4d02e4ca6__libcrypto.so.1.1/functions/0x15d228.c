// 功能：实现 X509v3_get_ext_by_critical：查询、读取或获取所需数据；调用 OPENSSL_sk_num、OPENSSL_sk_value，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509v3_get_ext_by_critical
// 地址：0x15d228
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509v3_get_ext_by_critical(stack_st_X509_EXTENSION *x,int crit,int lastpos)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (x != (stack_st_X509_EXTENSION *)0x0) {
    uVar3 = lastpos + 1U & ~((int)(lastpos + 1U) >> 0x1f);
    uVar1 = OPENSSL_sk_num();
    if ((int)uVar3 < (int)uVar1) {
      if (crit == 0) {
        do {
          iVar2 = OPENSSL_sk_value(x,uVar3);
          if (*(int *)(iVar2 + 4) < 1) {
            return uVar3;
          }
          uVar3 = uVar3 + 1;
        } while (uVar1 != uVar3);
      }
      else {
        do {
          iVar2 = OPENSSL_sk_value(x,uVar3);
          if (0 < *(int *)(iVar2 + 4)) {
            return uVar3;
          }
          uVar3 = uVar3 + 1;
        } while (uVar1 != uVar3);
      }
    }
  }
  return -1;
}
