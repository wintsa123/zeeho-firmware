// 功能：功能未能确认；可见对 OPENSSL_LH_num_items、CRYPTO_malloc 的调用。
// 名称：OBJ_NAME_do_all_sorted
// 地址：0x120ddc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OBJ_NAME_do_all_sorted(int type,fn *fn,void *arg)

{
  int iVar1;
  int iVar2;
  int local_1c;
  size_t local_18;
  void *local_14;

  local_1c = type;
  iVar2 = OPENSSL_LH_num_items(DAT_001de190);
  local_14 = CRYPTO_malloc(iVar2 << 2,"crypto/objects/o_names.c",0x162);
  if (local_14 != (void *)0x0) {
    iVar2 = 0;
    local_18 = 0;
    OBJ_NAME_do_all(type,(fn *)&LAB_001209ec_1,&local_1c);
    qsort(local_14,local_18,4,(__compar_fn_t)&DAT_001209d1);
    if (0 < (int)local_18) {
      do {
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        (*fn)(*(OBJ_NAME **)((int)local_14 + iVar1),arg);
      } while (iVar2 < (int)local_18);
    }
    CRYPTO_free(local_14);
  }
  return;
}
