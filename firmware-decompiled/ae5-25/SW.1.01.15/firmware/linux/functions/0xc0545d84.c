// 功能：功能未能确认；可见对 __gpiod_free 的调用。
// 名称：gpiochip_free_hogs
// 地址：0xc0545d84
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiochip_free_hogs(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = (uint)*(ushort *)(param_1 + 0x44);
  if (uVar2 == 0) {
    return;
  }
  iVar4 = 0;
  do {
    while( true ) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x188) + iVar4 * 0x10;
      iVar4 = iVar4 + 1;
      uVar3 = (*(uint *)(iVar1 + 4) & 0xfff) >> 0xb;
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      if (uVar3 != 0) break;
      if ((int)uVar2 <= iVar4) {
        return;
      }
    }
    __gpiod_free();
    uVar2 = (uint)*(ushort *)(param_1 + 0x44);
  } while (iVar4 < (int)uVar2);
  return;
}
