// 功能：释放 file_lock 对象：先校验 fl_wait(+0x34)、两组链表（+4、+0x14）均已空且 +0x10 为 0（否则走 software_udf BUG 陷阱）；调用 locks_release_private 释放 fl_ops/fl_lmops 私有资源；最后 kmem_cache_free(DAT_c0800a24) 归还缓存
// 名称：locks_free_lock
// 地址：0xc04befa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_free_lock(int param_1)

{
  code *pcVar1;

  if ((int *)(param_1 + 0x34) != *(int **)(param_1 + 0x34)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04befde);
    (*pcVar1)();
  }
  if ((int *)(param_1 + 4) != *(int **)(param_1 + 4)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04befe0);
    (*pcVar1)();
  }
  if ((int *)(param_1 + 0x14) != *(int **)(param_1 + 0x14)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04befe2);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04befe4);
    (*pcVar1)();
  }
  locks_release_private();
  kmem_cache_free(DAT_c0800a24,param_1);
  return;
}
