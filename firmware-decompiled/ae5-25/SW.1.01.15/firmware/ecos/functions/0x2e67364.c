// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67f8a，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e67364
// 地址：0x2e67364
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e67364(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_14;

  local_14 = param_4;
  iVar1 = FUN_ram_02e67f8a(*(undefined4 *)(param_1 + 0x18),param_2,param_3,&local_14);
  return -iVar1;
}
