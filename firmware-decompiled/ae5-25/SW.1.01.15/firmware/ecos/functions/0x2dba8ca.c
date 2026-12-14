// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7e0，返回处理结果。
// 名称：FUN_ram_02dba8ca
// 地址：0x2dba8ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba8ca(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x7e0) == 0) {
    *(undefined4 *)(param_1 + 0x7e0) = param_2;
    return 0;
  }
  return 10;
}
