// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010dec、exit，使用字符串 "While trying to open %s"，根据条件分支处理。
// 名称：FUN_00010e24
// 地址：0x10e24
// 组件：flashcp
// 反编译器：Ghidra 12.2

void FUN_00010e24(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00010dec(2,"While trying to open %s",param_1,param_4,param_4);
  if (param_2 << 0x1e < 0) {
    FUN_00010dec(2," for read/write access");
  }
  FUN_00010dec(2,": %m\n");
                    /* WARNING: Subroutine does not return */
  exit(1);
}
