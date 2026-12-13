// 功能：功能未能确认。
// 名称：__fbufsize
// 地址：0x41dbea2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __fbufsize(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x6c) < 1) {
    iVar1 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 0x1c) - *(int *)(*(int *)(param_1 + 0x5c) + 0x18) >>
            2;
  }
  return iVar1;
}
