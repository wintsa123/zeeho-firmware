// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001412c，返回处理结果。
// 名称：FUN_00014164
// 地址：0x14164
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014164(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;

  FUN_0001412c(param_1,0,param_2,0,&local_c);
  return local_c;
}
