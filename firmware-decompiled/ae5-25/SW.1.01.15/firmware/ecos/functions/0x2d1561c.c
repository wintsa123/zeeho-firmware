// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[VCD Callback] Type:[%x] "，返回处理结果。
// 名称：FUN_ram_02d1561c
// 地址：0x2d1561c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1561c(undefined4 param_1)

{
  FUN_ram_02e6869e("[VCD Callback] Type:[%x]\n",param_1);
  return 0;
}
