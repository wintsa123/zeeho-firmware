// 功能：功能未能确认；可见返回表达式 iVar1 >> 2。
// 名称：FUN_41dbbc58
// 地址：0x41dbbc58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dbbc58(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  if (*(uint *)(iVar1 + 4) < *(uint *)(iVar1 + 0x10)) {
    iVar1 = *(uint *)(iVar1 + 0x10) - *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = *(uint *)(iVar1 + 4) - *(int *)(iVar1 + 8);
  }
  return iVar1 >> 2;
}
