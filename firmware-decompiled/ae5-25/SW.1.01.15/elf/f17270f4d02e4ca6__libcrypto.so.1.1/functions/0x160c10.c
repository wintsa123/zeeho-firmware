// 功能：实现 X509_NAME_delete_entry：清理、释放相关资源或注销对象；调用 OPENSSL_sk_num、OPENSSL_sk_delete、OPENSSL_sk_value，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：X509_NAME_delete_entry
// 地址：0x160c10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY * X509_NAME_delete_entry(X509_NAME *name,int loc)

{
  int iVar1;
  X509_NAME_ENTRY *pXVar2;
  int iVar3;
  stack_st_X509_NAME_ENTRY *psVar4;
  int iVar5;

  if ((name == (X509_NAME *)0x0) || (iVar1 = OPENSSL_sk_num(name->entries), iVar1 <= loc || loc < 0)
     ) {
    return (X509_NAME_ENTRY *)0x0;
  }
  psVar4 = name->entries;
  pXVar2 = (X509_NAME_ENTRY *)OPENSSL_sk_delete(psVar4,loc);
  iVar1 = OPENSSL_sk_num(psVar4);
  name->modified = 1;
  if (loc != iVar1) {
    if (loc == 0) {
      iVar5 = pXVar2->set;
    }
    else {
      iVar5 = OPENSSL_sk_value(psVar4,loc + -1);
      iVar5 = *(int *)(iVar5 + 8) + 1;
    }
    iVar3 = OPENSSL_sk_value(psVar4,loc);
    if ((iVar5 < *(int *)(iVar3 + 8)) && (loc < iVar1)) {
      do {
        iVar5 = OPENSSL_sk_value(psVar4,loc);
        loc = loc + 1;
        *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
      } while (loc != iVar1);
    }
  }
  return pXVar2;
}
