// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c380、FUN_0002cf84、FUN_000274a4，使用字符串 "USE TEMP B-TREE FOR %s"。
// 名称：FUN_0003cd4c
// 地址：0x3cd4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003cd4c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = param_1[2];
  uVar1 = FUN_0003c380(*param_1,"USE TEMP B-TREE FOR %s",param_2);
  uVar2 = FUN_0002cf84(uVar3,0xa2,param_1[0x69],0,0);
  FUN_000274a4(uVar3,uVar2,uVar1,0xffffffff);
  return;
}
