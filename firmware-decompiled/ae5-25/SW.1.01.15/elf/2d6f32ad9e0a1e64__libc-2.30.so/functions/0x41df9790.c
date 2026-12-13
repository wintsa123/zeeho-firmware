// 功能：功能未能确认；可见调用方 wordexp。
// 名称：FUN_41df9790
// 地址：0x41df9790
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41df9790(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  char cVar1;
  int iVar2;

  cVar1 = *(char *)(param_4 + *param_5 + 1);
  if (cVar1 == '\0') {
    return 5;
  }
  if (cVar1 == '\n') {
    *param_5 = *param_5 + 1;
  }
  else {
    iVar2 = FUN_41df9720(*param_1);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return 1;
    }
    *param_5 = *param_5 + 1;
  }
  return 0;
}
