// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41577040、FUN_415778a0，根据条件分支处理，返回处理结果。
// 名称：FUN_41573bd8
// 地址：0x41573bd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41573bd8(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  if (-1 < *param_3 << 3) {
    FUN_41577040(param_2,param_3,0x10000000,*param_3 << 3,param_4);
  }
  FUN_415778a0(param_1,param_3[7]);
  return param_1;
}
