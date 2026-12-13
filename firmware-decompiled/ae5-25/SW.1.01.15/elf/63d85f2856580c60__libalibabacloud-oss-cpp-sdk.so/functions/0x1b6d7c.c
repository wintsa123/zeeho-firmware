// 功能：功能未能确认；可见返回表达式 iVar2 == 0x2f。
// 名称：FUN_001b6d7c
// 地址：0x1b6d7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001b6d7c(int param_1)

{
  char cVar1;
  int iVar2;

  do {
    if (*(uint *)(param_1 + 0x6c) <= *(int *)(param_1 + 0x70) + 1U) break;
    cVar1 = FUN_001b800c(param_1);
  } while ((cVar1 != '*') || (**(char **)(param_1 + 0x70) != '/'));
  iVar2 = FUN_001b800c(param_1);
  return iVar2 == 0x2f;
}
