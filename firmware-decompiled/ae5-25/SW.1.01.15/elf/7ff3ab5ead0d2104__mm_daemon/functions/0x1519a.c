// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001492c、FUN_000152d6、FUN_00014c10、FUN_00014ca4、FUN_00015342。
// 名称：FUN_0001519a
// 地址：0x1519a
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_0001519a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_0001492c(0x18,param_2);
  uVar1 = FUN_000152d6(param_1);
  uVar2 = FUN_00014c10(param_2);
  uVar3 = FUN_00014ca4(param_3);
  FUN_00015342(uVar1,uVar2,uVar3);
  return;
}
