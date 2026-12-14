// 功能：内部函数：作为内部辅助例程执行数据处理；调用 speasyconnect::atomic::add，读写参数对象字段，返回处理结果。
// 名称：FUN_00012d76
// 地址：0x12d76
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

atomic * FUN_00012d76(atomic *param_1,int *param_2)

{
  speasyconnect::atomic::add(param_1,param_2,-1,param_2 + 1,0);
  return param_1;
}
