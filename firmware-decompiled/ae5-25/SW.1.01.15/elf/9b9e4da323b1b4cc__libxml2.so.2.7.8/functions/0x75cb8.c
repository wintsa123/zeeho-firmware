// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00075cb8
// 地址：0x75cb8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00075cb8(int param_1)

{
  for (; ((param_1 != 0 && (*(int *)(param_1 + 0x58) != 0x2e)) &&
         (-1 < *(int *)(param_1 + 0x30) << 0x11)); param_1 = *(int *)(param_1 + 0x40)) {
  }
  return;
}
