// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000384c8、FUN_000da9e0、FUN_000e3aa8、FUN_000daa24，操作全局量 DAT_00115a58，根据条件分支处理，返回处理结果。
// 名称：FUN_00038540
// 地址：0x38540
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00038540(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 0xffffff) {
    FUN_000384c8(param_1,0xffffff,&DAT_00115a58,0xffffff,param_4);
    return param_1;
  }
  iVar1 = FUN_000da9e0();
  FUN_000e3aa8(iVar1 + 0x10);
  iVar1 = FUN_000daa24(param_2);
  FUN_000384c8(param_1,param_2,iVar1 + 0x24);
  return param_1;
}
