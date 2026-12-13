// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00573f70
// 地址：0x573f70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00573f70(int *param_1)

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
