// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "ERR PSU_SYSTEM: %s(%d) clken[7]=%x "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d271ba
// 地址：0x2d271ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d271ba(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_SYSTEM: %s(%d) clken[7]=%x\n","psu_system_br1",0xd7,
                   *(undefined4 *)(param_2 + 0x20));
  return 1;
}
