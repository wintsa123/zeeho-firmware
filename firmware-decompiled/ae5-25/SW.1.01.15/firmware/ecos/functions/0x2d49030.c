// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d48f66，返回处理结果。
// 名称：FUN_ram_02d49030
// 地址：0x2d49030
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d49030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_ram_02d48f66(param_2,param_3,param_4);
  return -(uint)(iVar1 != 0);
}
