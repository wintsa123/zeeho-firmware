// 功能：实现 X509_STORE_CTX_get_by_subject：设置、写入或发送数据；调用 CRYPTO_THREAD_write_lock、X509_OBJECT_retrieve_by_subject、CRYPTO_THREAD_unlock、OPENSSL_sk_num、OPENSSL_sk_value，操作全局量 LAB_0015ba5e，根据条件分支处理，包含循环遍历。
// 名称：X509_STORE_CTX_get_by_subject
// 地址：0x15ba24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
X509_STORE_CTX_get_by_subject(int *param_1,int param_2,X509_NAME *param_3,X509_OBJECT *param_4)

{
  X509_OBJECT *pXVar1;
  X509_LOOKUP *ctx;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  X509_OBJECT local_28;

  iVar5 = *param_1;
  if (iVar5 == 0) {
    return 0;
  }
  CRYPTO_THREAD_write_lock(*(undefined4 *)(iVar5 + 0x48));
  pXVar1 = X509_OBJECT_retrieve_by_subject(*(stack_st_X509_OBJECT **)(iVar5 + 4),param_2,param_3);
  CRYPTO_THREAD_unlock(*(undefined4 *)(iVar5 + 0x48));
  if (param_2 == 2 || pXVar1 == (X509_OBJECT *)0x0) {
    iVar4 = 0;
    do {
      iVar2 = OPENSSL_sk_num(*(undefined4 *)(iVar5 + 8));
      if (iVar2 <= iVar4) {
        if (pXVar1 == (X509_OBJECT *)0x0) {
          return 0;
        }
        goto LAB_0015ba5e;
      }
      ctx = (X509_LOOKUP *)OPENSSL_sk_value(*(undefined4 *)(iVar5 + 8),iVar4);
      iVar2 = X509_LOOKUP_by_subject(ctx,param_2,param_3,&local_28);
      iVar4 = iVar4 + 1;
    } while (iVar2 == 0);
    pXVar1 = &local_28;
  }
LAB_0015ba5e:
  pcVar3 = (pXVar1->data).ptr;
  param_4->type = pXVar1->type;
  (param_4->data).ptr = pcVar3;
  X509_OBJECT_up_ref_count(param_4);
  return 1;
}
