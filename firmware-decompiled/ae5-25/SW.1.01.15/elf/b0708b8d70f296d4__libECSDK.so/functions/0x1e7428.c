// 功能：实现 X509_OBJECT_up_ref_count：检查条件或比较数据并返回判断结果；调用 CRYPTO_add_lock，使用字符串 "x509_lu.c"，根据条件分支处理。
// 名称：X509_OBJECT_up_ref_count
// 地址：0x1e7428
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_OBJECT_up_ref_count(X509_OBJECT *a)

{
  if (a->type == 1) {
    CRYPTO_add_lock(&((a->data).x509)->references,1,3,"x509_lu.c",0x1ac);
    return;
  }
  if (a->type == 2) {
    CRYPTO_add_lock(&((a->data).x509)->valid,1,6,"x509_lu.c",0x1af);
  }
  return;
}
