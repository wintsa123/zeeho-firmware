// 功能：按当前缓冲区中字符串的 strlen 向前推进 printbuffer 的写入偏移
// 名称：FUN_0031a7f2
// 地址：0x31a7f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0031a7f2(int *param_1)

{
  size_t sVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    iVar2 = param_1[2];
    sVar1 = strlen((char *)(param_1[2] + *param_1));
    param_1[2] = iVar2 + sVar1;
  }
  return;
}
