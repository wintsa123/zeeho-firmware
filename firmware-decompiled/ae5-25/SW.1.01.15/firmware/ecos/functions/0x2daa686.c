// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xbf9e。
// 名称：FUN_ram_02daa686
// 地址：0x2daa686
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02daa686(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + (param_2 + 0xbf9e) * 4) = 1;
  return;
}
