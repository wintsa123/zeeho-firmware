// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff、0x200。
// 名称：FUN_00012dc2
// 地址：0x12dc2
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00012dc2(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  if (param_3 == 2) {
    uVar1 = (**(code **)*param_1)(param_1,param_2);
  }
  else {
    uVar1 = 0xffffffff;
  }
  if (((-1 < (int)uVar1) && (param_1[3] = param_1[3] + 1, uVar1 < (uint)param_1[6])) &&
     (*(short *)(uVar1 * 2 + param_1[5]) < 0x200)) {
    param_1[2] = param_1[2] + 1;
  }
  return;
}
