// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4159f0ac，读写参数对象字段，返回处理结果。
// 名称：FUN_415a7d64
// 地址：0x415a7d64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415a7d64(undefined4 param_1,int *param_2)

{
  FUN_4159f0ac(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return param_1;
}
