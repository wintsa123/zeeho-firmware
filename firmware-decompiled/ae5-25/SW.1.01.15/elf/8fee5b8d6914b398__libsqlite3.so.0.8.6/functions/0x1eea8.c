// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0001eea8
// 地址：0x1eea8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001eea8(int param_1,int param_2)

{
  int iVar1;

  if (((*(char *)(param_1 + 0xe) != '\0') ||
      (iVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))(), iVar1 == 0)) &&
     (iVar1 = 0, *(char *)(param_1 + 0x12) != '\x05' || param_2 == 4)) {
    iVar1 = 0;
    *(char *)(param_1 + 0x12) = (char)param_2;
  }
  return iVar1;
}
