// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x40002b，返回处理结果。
// 名称：FUN_000521f8
// 地址：0x521f8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000521f8(int param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if (param_2 != 0x40002b) {
    puVar1 = *(undefined4 **)(param_1 + 0x14) + 1;
  }
  return *puVar1;
}
