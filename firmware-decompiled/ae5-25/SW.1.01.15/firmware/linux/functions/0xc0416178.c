// 功能：chunkmem 打开操作：在线程-块跟踪表中登记当前线程 id，已存在则引用计数加 1，表满 0x32 时返回 -ENOMEM
// 名称：chunkmem_open
// 地址：0xc0416178
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 chunkmem_open(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 auStack_30 [3];

  iVar5 = _DAT_c08362c8;
  iVar8 = *(int *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x1ec);
  iVar2 = down_killable(_DAT_c08362c8 + 0x1d0);
  iVar3 = _DAT_c08362c8;
  if (iVar2 == 0) {
    iVar2 = *(int *)(_DAT_c08362c8 + 0x1cc);
    if (iVar2 == 0x32) {
      printk(&DAT_c074a9bc);
      uVar6 = 0xfffffff0;
      up(_DAT_c08362c8 + 0x1d0);
    }
    else {
      iVar7 = iVar5 + 0x3c;
      iVar1 = iVar5 + iVar2 * 8;
      iVar5 = iVar2;
      do {
        iVar4 = iVar1;
        iVar5 = iVar5 + -1;
        uVar6 = 0;
        if (iVar5 == -1) {
          *(int *)(iVar7 + iVar2 * 8) = iVar8;
          *(undefined4 *)(iVar2 * 8 + iVar7 + 4) = 1;
          *(int *)(iVar3 + 0x1cc) = *(int *)(iVar3 + 0x1cc) + 1;
          up(iVar3 + 0x1d0);
          iVar5 = iVar2;
          goto LAB_c04161f4;
        }
        iVar1 = iVar4 + -8;
      } while (*(int *)(iVar4 + 0x34) != iVar8);
      iVar3 = _DAT_c08362c8 + 0x1d0;
      *(int *)(iVar4 + 0x38) = *(int *)(iVar4 + 0x38) + 1;
      up(iVar3);
      if (iVar5 != 0x32) {
LAB_c04161f4:
        auStack_30[0] = *(undefined4 *)(iVar7 + iVar5 * 8 + 4);
        printk(&DAT_c074a9f4,"chunkmem_open",*(undefined4 *)(_DAT_c08362c8 + 0x1cc),iVar8);
      }
    }
  }
  else {
    uVar6 = 0xfffffe00;
  }
  return uVar6;
}
