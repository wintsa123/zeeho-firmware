// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "ERR PSU_STORAGE: %s(%d) clken[2]=%x "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d26e90
// 地址：0x2d26e90
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26e90(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_STORAGE: %s(%d) clken[2]=%x\n","psu_storage_usbh_q",0x67,
                   *(undefined4 *)(param_2 + 0xc));
  return 1;
}
