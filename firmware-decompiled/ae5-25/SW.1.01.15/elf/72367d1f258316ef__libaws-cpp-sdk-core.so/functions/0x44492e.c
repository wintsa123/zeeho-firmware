// 功能：带溢出检测的 32 位加法：两数相加无符号溢出时返回 -1，否则返回和
// 名称：FUN_0044492e
// 地址：0x44492e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0044492e(uint param_1,uint param_2)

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
