// 功能：遍历已注册 frontswap 操作表的 invalidate_area 回调清理该交换区，并把该区 frontswap 位图清零
// 名称：__frontswap_invalidate_area
// 地址：0xc0489a44
// 组件：Linux
// 反编译器：Ghidra 12.2

void __frontswap_invalidate_area(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(&DAT_c084318c + param_1 * 4);
  iVar1 = *(int *)(iVar4 + 0x8c);
  if (iVar1 != 0) {
    iVar3 = DAT_c080097c;
    if (DAT_c080097c != 0) {
      do {
        (**(code **)(iVar3 + 0x10))(param_1);
        iVar3 = *(int *)(iVar3 + 0x14);
      } while (iVar3 != 0);
      iVar1 = *(int *)(iVar4 + 0x8c);
    }
    *(undefined4 *)(iVar4 + 0x90) = 0;
    uVar2 = *(int *)(iVar4 + 0x34) + 0x1fU >> 5;
    if (uVar2 != 0) {
      __memzero(iVar1,uVar2 << 2);
      return;
    }
  }
  return;
}
