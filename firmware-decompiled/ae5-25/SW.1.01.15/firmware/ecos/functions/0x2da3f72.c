// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da4f2a、FUN_ram_02da3e74，返回处理结果。
// 名称：FUN_ram_02da3f72
// 地址：0x2da3f72
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3f72(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;

  local_14 = 0xff;
  FUN_ram_02da4f2a(0,&local_14,0);
  FUN_ram_02da3e74(0,local_14,param_1,param_2);
  return 0;
}
