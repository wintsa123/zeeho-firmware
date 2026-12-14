// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000229f8，操作全局量 PTR_FUN_000982fc_1_000c3e44。
// 名称：FUN_00098ee0
// 地址：0x98ee0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00098ee0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000229f8(1,0x58);
  puVar1[10] = param_1;
  puVar1[8] = param_2 << 2;
  puVar1[0xd] = param_2 << 2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  puVar1[9] = 0;
  *puVar1 = &PTR_FUN_000982fc_1_000c3e44;
  return;
}
