// 功能：带溢出检查的 32 位无符号加法：加数为零或被加数不超过按位取反后的加数时写出和，否则报错误码 5
// 名称：FUN_0043fff8
// 地址：0x43fff8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0043fff8(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_0043fe40(5);
  return uVar1;
}
