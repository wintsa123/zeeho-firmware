// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097786，使用字符串 "VT_ACTIVATE"。
// 名称：FUN_00023fec
// 地址：0x23fec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00023fec(undefined4 param_1,undefined4 param_2)

{
  FUN_00097786(param_1,0x5606,param_2,"VT_ACTIVATE");
  FUN_00097786(param_1,0x5607,param_2,"VT_WAITACTIVE");
  return;
}
