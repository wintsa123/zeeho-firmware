// 功能：功能未能确认；可见调用方 _IO_str_seekoff。
// 名称：FUN_41dc2ab8
// 地址：0x41dc2ab8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dc2ab8(int param_1)

{
  int iVar1;

  if (*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x14)) {
    iVar1 = *(uint *)(param_1 + 0x14) - *(int *)(param_1 + 0xc);
  }
  else {
    iVar1 = *(uint *)(param_1 + 8) - *(int *)(param_1 + 0xc);
  }
  return iVar1;
}
