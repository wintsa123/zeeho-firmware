// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091542、FUN_00080724、FUN_00026208、FUN_00091964。
// 名称：FUN_00091974
// 地址：0x91974
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091974(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00091542();
  uVar2 = FUN_00080724(param_2);
  uVar1 = FUN_00026208(uVar1,uVar2);
  FUN_00091964(uVar1,param_3);
  return;
}
