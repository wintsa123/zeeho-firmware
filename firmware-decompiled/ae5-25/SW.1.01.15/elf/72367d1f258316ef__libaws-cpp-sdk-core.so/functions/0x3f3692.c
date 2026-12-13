// 功能：功能未能确认；函数体调用了 FUN_003f35f4。
// 名称：FUN_003f3692
// 地址：0x3f3692
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f3692(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (param_2 == 0)) ||
     ((int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20) == 0)) {
    *param_3 = param_2 * param_1;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_003f35f4(5,1,(int)((ulonglong)param_2 * (ulonglong)param_1));
  }
  return uVar1;
}
