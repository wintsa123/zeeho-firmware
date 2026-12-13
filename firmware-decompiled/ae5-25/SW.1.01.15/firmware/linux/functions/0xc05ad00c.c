// 功能：功能未能确认；可见对 __udivsi3、mtd_read 的调用。
// 名称：blockrom_readsect
// 地址：0xc05ad00c
// 组件：Linux
// 反编译器：Ghidra 12.2

int blockrom_readsect(int param_1,int param_2,undefined4 param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_1c [4];

  iVar4 = *(int *)(param_1 + 0xc);
  uVar3 = *(uint *)(iVar4 + 0x10);
  uVar2 = __udivsi3(param_2 << 0xb,uVar3);
  if (uVar2 < (uint)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 100))) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x5c) + uVar2 * 4);
    lVar1 = (ulonglong)uVar3 * (ulonglong)uVar2;
    iVar4 = mtd_read(iVar4,uVar2,param_2 << 0xb & uVar3 - 1 | (uint)lVar1,
                     (int)((ulonglong)lVar1 >> 0x20),0x800,auStack_1c,param_3);
    if (iVar4 < 0) {
      sp_fb_draw(*(undefined4 *)(param_1 + 0x1c));
      if (iVar4 == -0x75) {
        iVar4 = 0;
      }
      return iVar4;
    }
  }
  else {
    iVar4 = -6;
    printk(&DAT_c076e4d4,*(undefined4 *)(param_1 + 0x1c));
  }
  return iVar4;
}
