// 功能：检查两个 uint 参数是否为零并在溢出前相乘写入输出参数；零因子或乘法溢出时返回错误码，成功返回 1。
// 名称：FUN_00366552
// 地址：0x366552
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00366552(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (param_2 == 0)) ||
     ((int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20) == 0)) {
    *param_3 = param_2 * param_1;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00366538(5,1,(int)((ulonglong)param_2 * (ulonglong)param_1));
  }
  return uVar1;
}
