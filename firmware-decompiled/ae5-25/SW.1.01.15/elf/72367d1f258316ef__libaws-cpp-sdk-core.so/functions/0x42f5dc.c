// 功能：功能未能确认；函数体调用了 FUN_0042f4e8。
// 名称：FUN_0042f5dc
// 地址：0x42f5dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042f5dc(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_0042f4e8(5);
  return uVar1;
}
