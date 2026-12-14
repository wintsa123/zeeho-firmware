// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c6bc、FUN_4202c630、FUN_4202c574、FUN_420218ac，读写参数对象字段。
// 名称：FUN_420192c8
// 地址：0x420192c8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420192c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  uVar1 = FUN_4202c6bc(param_1 + 0x18);
  FUN_4202c630(param_1 + 0x18,uVar1);
  FUN_4202c574(param_1 + 0x20,uVar1);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  FUN_420218ac(param_2,*(undefined4 *)(param_1 + 0x30),extraout_r2,param_4);
  return;
}
