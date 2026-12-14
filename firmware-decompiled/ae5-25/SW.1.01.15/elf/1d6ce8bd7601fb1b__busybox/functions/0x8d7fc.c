// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e918。
// 名称：FUN_0008d7fc
// 地址：0x8d7fc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008d7fc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_10;
  int local_c;
  undefined4 uStack_8;

  local_10 = param_1 / 1000000;
  local_c = (param_1 % 1000000) * 1000;
  uStack_8 = param_3;
  FUN_0009e918(&local_10);
  return;
}
