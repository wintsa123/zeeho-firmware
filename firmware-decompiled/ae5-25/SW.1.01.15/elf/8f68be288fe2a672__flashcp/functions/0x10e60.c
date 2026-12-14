// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lseek、FUN_00010dec、exit，使用字符串 "While seeking to start of %s: %m "，根据条件分支处理。
// 名称：FUN_00010e60
// 地址：0x10e60
// 组件：flashcp
// 反编译器：Ghidra 12.2

void FUN_00010e60(int param_1,undefined4 param_2)

{
  __off_t _Var1;

  _Var1 = lseek(param_1,0,0);
  if (_Var1 < 0) {
    FUN_00010dec(2,"While seeking to start of %s: %m\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  return;
}
