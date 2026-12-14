// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cc08。
// 名称：FUN_00022bcc
// 地址：0x22bcc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00022bcc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_1c = param_5;
  local_c = 0xd;
  local_20 = param_4;
  local_18 = param_1;
  local_14 = param_3;
  local_10 = param_2;
  uVar1 = FUN_0002cc08(&local_20);
  return uVar1;
}
