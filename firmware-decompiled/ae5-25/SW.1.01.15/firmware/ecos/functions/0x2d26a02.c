// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6869e、s，使用字符串 "ERR PSU_PERIPHERAL: %s(%d) clken[2]=%x "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d26a02
// 地址：0x2d26a02
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26a02(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_PERIPHERAL: %s(%d) clken[2]=%x\n","psu_peripheral_i2c",0xca,
                   *(undefined4 *)(param_2 + 0xc));
  return 1;
}
