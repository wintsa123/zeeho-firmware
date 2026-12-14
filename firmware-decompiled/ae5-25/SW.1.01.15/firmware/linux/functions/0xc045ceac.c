// 功能：cpuset 的 read_s64 文件回调：仅支持文件类型 9，读取 sched_load_balance 当前值，其他类型触发 UDF。
// 名称：cpuset_read_s64
// 地址：0xc045ceac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045ceb2) */

void cpuset_read_s64(undefined4 param_1,int param_2)

{
  code *pcVar1;

  if (*(int *)(param_2 + 0x40) != 9) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc045cec0);
    (*pcVar1)();
  }
  return;
}
