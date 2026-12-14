// 功能：计算不小于给定数的最小2的幂：输入0返回1，输入不超过0x80000000时用位传播法向上取整并写出结果，超过则上报溢出错误5。
// 名称：FUN_00564812
// 地址：0x564812
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00564812(uint param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 == 0) {
    *param_2 = 1;
    uVar1 = 0;
  }
  else if (param_1 < 0x80000001) {
    uVar2 = param_1 - 1 >> 1 | param_1 - 1;
    uVar2 = uVar2 >> 2 | uVar2;
    uVar2 = uVar2 >> 4 | uVar2;
    uVar2 = uVar2 >> 8 | uVar2;
    *param_2 = (uVar2 >> 0x10 | uVar2) + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00564700(5);
  }
  return uVar1;
}
