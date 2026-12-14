// 功能：比较两个 64 位数并返回较小值
// 名称：FUN_0045957c
// 地址：0x45957c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0045957c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;

  bVar1 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar1 = param_3 <= param_1;
  }
  if (!bVar1) {
    param_3 = param_1;
    param_4 = param_2;
  }
  return CONCAT44(param_4,param_3);
}
