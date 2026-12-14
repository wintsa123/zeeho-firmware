// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db24ee，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dba724
// 地址：0x2dba724
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba724(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;

  uVar1 = FUN_ram_02db24ee();
  pcVar2 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x24);
  (*pcVar2)(*(undefined4 *)(param_1 + 0x5c0),uVar1,param_2,param_3,pcVar2);
  return 0;
}
