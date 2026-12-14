// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4156b05e，反编译提示：通过 *param_1 + 0x1c 处的函数指针间接调用。
// 名称：FUN_4156b050
// 地址：0x4156b050
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156b050(int *param_1)

{
  if ((((param_1[param_1[0x17] + 0x1a] != 0) && (1 < param_1[0x10])) && (param_1[0x1e] == 0)) &&
     (param_1[0x19] == 0)) {
    param_1[0x19] = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x4156b05e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c))();
  return;
}
