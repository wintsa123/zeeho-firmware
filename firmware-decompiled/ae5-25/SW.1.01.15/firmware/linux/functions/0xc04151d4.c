// 功能：显示 pte。
// 名称：show_pte
// 地址：0xc04151d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_pte(undefined *param_1,uint param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;

  puVar3 = &DAT_c0818cb0;
  if (param_1 != (undefined *)0x0) {
    puVar3 = param_1;
  }
  printk(&DAT_c07495a4,*(undefined4 *)(puVar3 + 0x24));
  iVar4 = *(int *)(puVar3 + 0x24);
  printk(&DAT_c07495b0,param_2,*(undefined4 *)(iVar4 + (param_2 >> 0x15) * 8),0);
  uVar1 = *(uint *)(iVar4 + (param_2 >> 0x15) * 8);
  if (uVar1 != 0) {
    if ((uVar1 & 2) == 0) {
      uVar2 = (param_2 & 0x1fffff) >> 0xc;
      iVar4 = (uVar1 & 0xfffff000) + 0x7f000000;
      printk(&DAT_c07495d0,extraout_r1,*(undefined4 *)(iVar4 + uVar2 * 4),0);
      printk(&DAT_c07495e0,extraout_r1_00,*(undefined4 *)(iVar4 + uVar2 * 4 + 0x800),0);
    }
    else {
      printk(&DAT_c07495c8);
    }
  }
  printk(&DAT_c07495f4);
  return;
}
