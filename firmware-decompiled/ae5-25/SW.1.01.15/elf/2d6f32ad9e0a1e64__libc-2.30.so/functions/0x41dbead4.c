// 功能：功能未能确认。
// 名称：__fpending
// 地址：0x41dbead4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __fpending(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x6c) < 1) {
    iVar1 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 0x10) - *(int *)(*(int *)(param_1 + 0x5c) + 0xc) >>
            2;
  }
  return iVar1;
}
