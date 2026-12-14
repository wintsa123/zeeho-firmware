// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dc915e，使用字符串 "[____HL]:[%s] "。
// 名称：FUN_ram_02da103a
// 地址：0x2da103a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da103a(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_02e6869e("[____HL]:[%s]\n","dvd_hl_set_color");
  FUN_ram_02dc915e(param_1,param_2);
  return;
}
