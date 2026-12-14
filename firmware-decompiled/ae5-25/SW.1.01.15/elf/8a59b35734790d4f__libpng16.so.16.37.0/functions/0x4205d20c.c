// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error，使用字符串 "Call to NULL read function"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4205d20c
// 地址：0x4205d20c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4205d20c(int param_1)

{
  if (*(code **)(param_1 + 0x1a4) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Call to NULL read function");
  }
                    /* WARNING: Could not recover jumptable at 0x4205d212. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1a4))();
  return;
}
