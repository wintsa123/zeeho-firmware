// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057b44，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005965c
// 地址：0x5965c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005965c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    return 0x2ee3;
  }
  if (*(short *)(param_1 + 0x24) == 0x2a) {
    uVar1 = FUN_00057b44(*(undefined4 *)(param_1 + 0x60));
    *param_2 = uVar1;
    return 0;
  }
  return 0x2ee2;
}
