// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a，读写参数对象字段，返回处理结果。
// 名称：FUN_0009f41a
// 地址：0x9f41a
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f41a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0009d99a(param_1 + 0x88,param_2,0x80,param_4,param_4);
  return 0;
}
