// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02da3946、FUN_ram_02d1bb26，根据条件分支处理。
// 名称：FUN_ram_02db350a
// 地址：0x2db350a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02db350a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_ram_02d1bb36();
  iVar2 = FUN_ram_02da3946(param_1,param_2,param_3,param_4,param_5);
  if (iVar2 < 0) {
    FUN_ram_02d1bb26(uVar1);
    return 0xfffffff4;
  }
  FUN_ram_02d1bb26(uVar1);
  return 0;
}
