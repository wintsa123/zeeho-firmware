// 功能：功能未能确认；可见对 software_udf、locks_release_private 的调用。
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
