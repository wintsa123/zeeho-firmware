// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b954、FUN_000902da、FUN_00024018、FUN_00023fec，返回处理结果。
// 名称：FUN_00091f9c
// 地址：0x91f9c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091f9c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0001b954(param_2);
  uVar1 = FUN_000902da(uVar1,1,0x3f);
  uVar2 = FUN_00024018();
  FUN_00023fec(uVar2,uVar1);
  return 0;
}
