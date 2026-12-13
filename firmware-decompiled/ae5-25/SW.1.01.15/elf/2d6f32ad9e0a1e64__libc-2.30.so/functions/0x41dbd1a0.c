// 功能：功能未能确认；可见调用方 fgetpos。
// 名称：FUN_41dbd1a0
// 地址：0x41dbd1a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dbd1a0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x34) != 0) {
    return -1;
  }
  iVar1 = *(int *)(iVar2 + 0x28);
  if (*(int *)(iVar2 + 0x24) != iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}
