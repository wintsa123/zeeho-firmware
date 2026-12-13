// 功能：功能未能确认；可见对 __kmalloc、squashfs_page_actor_init 的调用。
// 名称：squashfs_read_table
// 地址：0xc04d2aec
// 组件：Linux
// 反编译器：Ghidra 12.2

int squashfs_read_table(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       uint param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  uint uVar7;

  iVar1 = __kmalloc(param_5,0x24000c0);
  if (iVar1 == 0) {
    return -0xc;
  }
  uVar7 = param_5 + 0xfff >> 0xc;
  piVar2 = (int *)__kmalloc(uVar7 * 4,0x24080c0);
  if (piVar2 == (int *)0x0) {
    iVar6 = -0xc;
  }
  else {
    iVar3 = squashfs_page_actor_init(piVar2,uVar7,param_5);
    if (iVar3 == 0) {
      iVar6 = -0xc;
      kfree(piVar2);
    }
    else {
      piVar4 = piVar2;
      iVar6 = iVar1;
      if (uVar7 != 0) {
        do {
          piVar5 = piVar4 + 1;
          *piVar4 = iVar6;
          iVar6 = iVar6 + 0x1000;
          piVar4 = piVar5;
        } while (piVar2 + uVar7 != piVar5);
      }
      iVar6 = squashfs_read_data(param_1,iVar3,param_3,param_4,param_5 | 0x1000000,0,iVar3);
      kfree(piVar2);
      kfree(iVar3);
      if (-1 < iVar6) {
        return iVar1;
      }
    }
  }
  kfree(iVar1);
  return iVar6;
}
