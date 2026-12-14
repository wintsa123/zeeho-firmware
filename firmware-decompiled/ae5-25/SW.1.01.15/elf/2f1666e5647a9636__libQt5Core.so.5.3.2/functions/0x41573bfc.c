// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41577040、FUN_41577bec，根据条件分支处理，返回处理结果。
// 名称：FUN_41573bfc
// 地址：0x41573bfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41573bfc(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  if (-1 < *param_3 << 2) {
    FUN_41577040(param_2,param_3,0x20000000,*param_3 << 2,param_4);
  }
  FUN_41577bec(param_1,param_3[8]);
  return param_1;
}
