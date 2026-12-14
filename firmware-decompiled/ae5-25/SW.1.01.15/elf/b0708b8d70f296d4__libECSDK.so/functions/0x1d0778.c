// 功能：实现 lh_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、CRYPTO_free、memset，使用字符串 "lhash.c"，根据条件分支处理，返回处理结果。
// 名称：lh_new
// 地址：0x1d0778
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_LHASH * lh_new(LHASH_HASH_FN_TYPE h,LHASH_COMP_FN_TYPE c)

{
  _LHASH *ptr;
  LHASH_NODE **__s;

  ptr = CRYPTO_malloc(0x60,"lhash.c",0x8a);
  if (ptr != (_LHASH *)0x0) {
    __s = CRYPTO_malloc(0x40,"lhash.c",0x8c);
    ptr->b = __s;
    if (__s == (LHASH_NODE **)0x0) {
      CRYPTO_free(ptr);
      ptr = (_LHASH *)0x0;
    }
    else {
      memset(__s,0,0x40);
      if (c == (LHASH_COMP_FN_TYPE)0x0) {
        c = strcmp;
      }
      ptr->comp = c;
      if (h == (LHASH_HASH_FN_TYPE)0x0) {
        h = lh_strhash;
      }
      ptr->hash = h;
      ptr->num_nodes = 8;
      ptr->pmax = 8;
      ptr->num_alloc_nodes = 0x10;
      ptr->p = 0;
      ptr->num_items = 0;
      ptr->num_expands = 0;
      ptr->num_expand_reallocs = 0;
      ptr->num_contracts = 0;
      ptr->num_contract_reallocs = 0;
      ptr->num_hash_calls = 0;
      ptr->num_comp_calls = 0;
      ptr->num_insert = 0;
      ptr->num_replace = 0;
      ptr->num_delete = 0;
      ptr->num_no_delete = 0;
      ptr->num_retrieve = 0;
      ptr->num_retrieve_miss = 0;
      ptr->num_hash_comps = 0;
      ptr->error = 0;
      ptr->up_load = 0x200;
      ptr->down_load = 0x100;
    }
  }
  return ptr;
}
