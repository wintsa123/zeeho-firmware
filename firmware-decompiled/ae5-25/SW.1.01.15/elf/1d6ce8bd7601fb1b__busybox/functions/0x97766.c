// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080e28、FUN_0009ea74，根据条件分支处理。
// 名称：FUN_00097766
// 地址：0x97766
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097766(int param_1,int param_2)

{
  if (param_1 == param_2) {
    return;
  }
  FUN_00080e28();
  FUN_0009ea74(param_1);
  return;
}
