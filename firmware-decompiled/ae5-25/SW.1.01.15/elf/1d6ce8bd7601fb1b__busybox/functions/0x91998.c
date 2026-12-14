// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009182a、FUN_000918f2。
// 名称：FUN_00091998
// 地址：0x91998
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091998(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  uVar1 = FUN_0009182a();
  FUN_000918f2(SUB84((double)CONCAT44(extraout_s1,uVar1) + 1.0,0),param_1);
  return;
}
