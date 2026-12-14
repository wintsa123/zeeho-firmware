// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e806、FUN_0009905c。
// 名称：FUN_0006bed0
// 地址：0x6bed0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006bed0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_0009e806(&local_10,0);
  FUN_0009905c(local_10 + -0x7c558180);
  return;
}
