// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 0x2c 处的函数指针间接调用。
// 名称：FUN_001d29d6
// 地址：0x1d29d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d29d6(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*param_1 + 0x28);
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_2);
  (*pcVar2)(param_1,uVar1);
  return 1;
}
