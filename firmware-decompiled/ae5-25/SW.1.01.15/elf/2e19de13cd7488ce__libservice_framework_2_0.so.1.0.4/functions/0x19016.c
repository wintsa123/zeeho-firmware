// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018fe6、FUN_000170c2，读写参数对象字段，返回处理结果。
// 名称：FUN_00019016
// 地址：0x19016
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int FUN_00019016(int param_1)

{
  FUN_00018fe6(param_1 + 0x18,*(undefined4 *)(param_1 + 0x20));
  FUN_000170c2(param_1);
  return param_1;
}
