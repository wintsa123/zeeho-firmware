// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6073a，返回处理结果。
// 名称：FUN_ram_02d6054a
// 地址：0x2d6054a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6054a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02d6073a(param_1,0);
  *(bool *)param_2 = iVar1 == 0;
  return 0;
}
