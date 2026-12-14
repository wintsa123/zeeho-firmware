// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7e3be
// 地址：0x2d7e3be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d7e3be(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffffffffffff;
  }
  return *(undefined8 *)(param_1 + 0xc0);
}
