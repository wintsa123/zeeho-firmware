// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000765ae、FUN_00070e8c、FUN_000410a6，读写参数对象字段，返回处理结果。
// 名称：FUN_00045612
// 地址：0x45612
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045612(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_24 [4];
  undefined4 local_14;

  local_14 = 0;
  FUN_000765ae(param_1,0);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  uVar3 = **(undefined4 **)(param_1 + 8);
  uVar1 = FUN_00070e8c();
  FUN_000410a6(uVar2,uVar3,local_24,0,uVar1,0);
  return local_24[0];
}
