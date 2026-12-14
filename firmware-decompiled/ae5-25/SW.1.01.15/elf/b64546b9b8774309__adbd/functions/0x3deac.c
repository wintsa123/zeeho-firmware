// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003df08，返回处理结果。
// 名称：FUN_0003deac
// 地址：0x3deac
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003deac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;

  local_c = param_4;
  uVar1 = FUN_0003df08(param_1,param_2,param_3,&local_c);
  return uVar1;
}
