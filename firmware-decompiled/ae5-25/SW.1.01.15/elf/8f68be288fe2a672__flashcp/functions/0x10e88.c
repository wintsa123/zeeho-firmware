// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read、FUN_00010dec、exit，使用字符串 " "，根据条件分支处理。
// 名称：FUN_00010e88
// 地址：0x10e88
// 组件：flashcp
// 反编译器：Ghidra 12.2

void FUN_00010e88(int param_1,undefined4 param_2,void *param_3,size_t param_4,char param_5)

{
  size_t sVar1;

  sVar1 = read(param_1,param_3,param_4);
  if (sVar1 == param_4) {
    return;
  }
  if (param_5 != '\0') {
    FUN_00010dec(1,"\n");
  }
  if ((int)sVar1 < 0) {
    FUN_00010dec(2,"While reading data from %s: %m\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  FUN_00010dec(2,"Short read count returned while reading from %s\n",param_2);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
