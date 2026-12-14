// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009eaac、FUN_00055e24，使用字符串 "%d: %m"，根据条件分支处理，返回处理结果。
// 名称：FUN_00055ed4
// 地址：0x55ed4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00055ed4(int param_1,int param_2)

{
  if (param_1 != param_2) {
    param_2 = FUN_0009eaac();
  }
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00055e24("%d: %m",param_1);
  }
  return param_2;
}
