// 功能：带溢出检查的 size_t 加法：若 param_1 <= ~param_2 则写和返回 0，否则设置错误 5。
// 名称：FUN_0040241a
// 地址：0x40241a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040241a(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_00402330(5);
  return uVar1;
}
