// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__mnt_want_write
// 地址：0xc04a5fcc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __mnt_want_write(int param_1)

{
  undefined4 uVar1;

  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  do {
  } while (*(int *)(param_1 + 8) << 0x16 < 0);
  if (((*(int *)(*(int *)(param_1 + 4) + 0x2a8) != 0) || ((*(uint *)(param_1 + 8) & 0x40) != 0)) ||
     (uVar1 = 0, *(int *)(*(int *)(param_1 + 4) + 0x34) << 0x1f < 0)) {
    uVar1 = 0xffffffe2;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  return uVar1;
}
