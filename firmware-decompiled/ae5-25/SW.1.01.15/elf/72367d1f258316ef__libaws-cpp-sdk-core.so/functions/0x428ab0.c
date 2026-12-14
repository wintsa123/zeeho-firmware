// 功能：32 位无符号饱和加法：param_2 为 0 或相加不溢出时返回和，否则返回 -1 表示饱和
// 名称：FUN_00428ab0
// 地址：0x428ab0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00428ab0(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    iVar1 = param_2 + param_1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
