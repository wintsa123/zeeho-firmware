// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000765ae、FUN_00041f6a、FUN_000410a6，读写参数对象字段，返回处理结果。
// 名称：FUN_000455b8
// 地址：0x455b8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000455b8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_28 [5];
  undefined4 local_14;

  local_14 = 0;
  FUN_000765ae(param_1,0);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = FUN_00041f6a();
  FUN_000410a6(uVar3,uVar2,local_28,0,uVar1,0);
  return local_28[0];
}
