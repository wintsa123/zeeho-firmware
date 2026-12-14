// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00076d34，根据条件分支处理，读写参数对象字段，使用常量 0x00056932。
// 名称：FUN_00056920
// 地址：0x56920
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00056920(int param_1)

{
  if (*(code **)(DAT_00076d34 + 0x68) == (code *)0x0 || param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00056932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00076d34 + 0x68))();
  return;
}
