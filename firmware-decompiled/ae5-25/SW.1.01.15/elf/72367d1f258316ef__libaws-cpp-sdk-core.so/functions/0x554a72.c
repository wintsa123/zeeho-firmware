// 功能：内部辅助逻辑：调用 内部字段/常量，读取字段并返回状态；入参 param_1、param_2、param_3，返回单字节标志/状态。
// 名称：FUN_00554a72
// 地址：0x554a72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00554a72(int param_1,int param_2,char param_3)

{
  undefined1 uVar1;

  if ((param_1 == 0) || (param_3 != *(char *)(param_1 + -1 + param_2))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
