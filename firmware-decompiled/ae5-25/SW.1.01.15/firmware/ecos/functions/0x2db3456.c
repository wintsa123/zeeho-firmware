// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d7efb2、FUN_ram_02d7ef6e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db3456
// 地址：0x2db3456
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db3456(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    FUN_ram_02d7efb2(*(undefined4 *)(iVar1 + 0x44),0x10);
  }
  else {
    FUN_ram_02d7ef6e();
  }
  return 0;
}
