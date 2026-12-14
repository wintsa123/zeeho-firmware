// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d8、0x1d4，返回处理结果。
// 名称：FUN_ram_02e0df12
// 地址：0x2e0df12
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0df12(int param_1,int param_2)

{
  if (param_2 == 0) {
    return *(undefined4 *)(param_1 + 0x1d8);
  }
  return *(undefined4 *)(param_1 + 0x1d4);
}
