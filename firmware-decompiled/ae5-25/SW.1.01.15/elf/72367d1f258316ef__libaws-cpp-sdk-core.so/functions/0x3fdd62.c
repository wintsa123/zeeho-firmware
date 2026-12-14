// 功能：带溢出检查的乘法：若操作数为 0 或 64 位乘积高 32 位为 0，则写 *param_3 并返回 0；否则报错误码 5。
// 名称：FUN_003fdd62
// 地址：0x3fdd62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003fdd62(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (param_2 == 0)) ||
     ((int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20) == 0)) {
    *param_3 = param_2 * param_1;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_003fdcc4(5,1,(int)((ulonglong)param_2 * (ulonglong)param_1));
  }
  return uVar1;
}
