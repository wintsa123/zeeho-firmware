// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de386e，返回处理结果。
// 名称：FUN_ram_02de38a4
// 地址：0x2de38a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de38a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02de386e();
  *(bool *)param_2 = iVar1 != 0;
  return 0;
}
