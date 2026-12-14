// 功能：释放 regcache 数据：释放 regcache 内存、默认值数组及其他缓存字段，并调用缓存类型的 exit 回调清理。
// 名称：regcache_exit
// 地址：0xc058e860
// 组件：Linux
// 反编译器：Ghidra 12.2

void regcache_exit(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(param_1 + 0xe8) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xe4) == 0) {
                    /* WARNING: Does not return */
    UNRECOVERED_JUMPTABLE = (code *)software_udf(2,0xc058e8a6);
    (*UNRECOVERED_JUMPTABLE)();
  }
  kfree(*(undefined4 *)(param_1 + 0x100));
  if (*(char *)(param_1 + 0xfe) == '\0') {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xe4) + 0xc);
  }
  else {
    kfree(*(undefined4 *)(param_1 + 0x104));
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xe4) + 0xc);
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc058e88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
