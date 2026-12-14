// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000848be、FUN_00081580，返回处理结果。
// 名称：FUN_00081eec
// 地址：0x81eec
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081eec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_14 [12];

  FUN_000848be(auStack_14,param_1);
  uVar1 = FUN_00081580(auStack_14,param_2,param_3,param_4);
  return uVar1;
}
