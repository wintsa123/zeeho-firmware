// 功能：32位无符号加法溢出检查：加数为0或不发生上溢时写出和并返回0，溢出时通过错误包装返回 -1 且错误码5。
// 名称：FUN_00561b72
// 地址：0x561b72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00561b72(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_00561b58(5);
  return uVar1;
}
