// 功能：功能未能确认。
// 名称：pkttype_mt
// 地址：0xc064f264
// 组件：Linux
// 反编译器：Ghidra 12.2

bool pkttype_mt(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(byte *)(param_1 + 100) & 7;
  if (uVar1 == 5) {
    if (*(char *)(param_2 + 0x20) == '\x02') {
      if ((*(uint *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x10) & 0xf0) ==
          0xe0) {
        uVar1 = 2;
      }
      else {
        uVar1 = 1;
      }
    }
    else if (*(char *)(param_2 + 0x20) == '\n') {
      if (*(char *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x18) == -1) {
        uVar1 = 2;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  return (uint)(**(uint **)(param_2 + 4) == uVar1) != (*(uint **)(param_2 + 4))[1];
}
