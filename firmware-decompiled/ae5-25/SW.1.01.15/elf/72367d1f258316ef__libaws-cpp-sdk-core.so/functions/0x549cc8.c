// 功能：判断配置文件解析缓冲是否为空或已到行尾；入参 param_1，返回单字节标志/状态。
// 名称：FUN_00549cc8
// 地址：0x549cc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00549cc8(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) ||
     (((*(int *)(param_1 + 4) != -1 && (param_1 == -8)) ||
      (*(char *)(*(int *)(param_1 + 4) + param_1 + 8) != '\0')))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
