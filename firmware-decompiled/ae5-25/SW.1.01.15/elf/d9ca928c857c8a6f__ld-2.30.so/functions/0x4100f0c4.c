// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _dl_signal_error、FUN_4100e4d8，使用字符串 "shared object not open"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4100f0c4
// 地址：0x4100f0c4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100f0c4(int param_1)

{
  (*(code *)_rtld_global._2040_4_)(0x41029524);
  if ((*(uint *)(param_1 + 0x20c) & 8) == 0) {
    if (*(int *)(param_1 + 0x194) == 0) {
      (*(code *)_rtld_global._2044_4_)(0x41029524);
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0,*(undefined4 *)(param_1 + 4),0,"shared object not open");
    }
    FUN_4100e4d8(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x4100f0fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)_rtld_global._2044_4_)(0x41029524);
  return;
}
