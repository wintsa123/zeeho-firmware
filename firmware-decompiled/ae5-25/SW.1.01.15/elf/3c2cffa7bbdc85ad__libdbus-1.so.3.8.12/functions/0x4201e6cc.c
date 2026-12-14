// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d690、FUN_4202d69c，读写参数对象字段。
// 名称：FUN_4201e6cc
// 地址：0x4201e6cc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201e6cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_4202d690(param_1,*(byte *)(param_1 + 0x38) & 7,param_3,param_4,param_4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  FUN_4202d69c(param_1,8);
  *(byte *)(param_1 + 0x38) =
       *(byte *)(param_1 + 0x38) & 0xf8 | (char)*(undefined4 *)(param_1 + 4) - (char)uVar1 & 7U;
  return;
}
