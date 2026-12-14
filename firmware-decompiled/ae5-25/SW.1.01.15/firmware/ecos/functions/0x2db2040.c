// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x588、0x58c。
// 名称：FUN_ram_02db2040
// 地址：0x2db2040
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8
FUN_ram_02db2040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  if (param_5 == 0) {
    *(undefined4 *)(param_1 + 0x588) = param_3;
    *(undefined4 *)(param_1 + 0x58c) = param_4;
  }
  return *(undefined8 *)(param_1 + 0x588);
}
