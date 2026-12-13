// 功能：功能未能确认；可见对 __assert_fail、ps_pglobal_lookup 的调用。
// 名称：FUN_00012d4c
// 地址：0x12d4c
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

void FUN_00012d4c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  if (0x42 < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("idx >= 0 && idx < SYM_NUM_MESSAGES","td_symbol_list.c",0x2f,"td_mod_lookup");
  }
  ps_pglobal_lookup(param_1,param_2,(&PTR_s__thread_db_sizeof_pthread_00025074)[param_3]);
  return;
}
