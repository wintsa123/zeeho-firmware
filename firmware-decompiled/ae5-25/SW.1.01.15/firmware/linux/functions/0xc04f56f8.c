// 功能：功能未能确认；可见对 printk 的调用。
// 名称：yaffs2_checkpt_find_block
// 地址：0xc04f56f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs2_checkpt_find_block(int param_1)

{
  int iVar1;
  uint uVar2;
  int iStack_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_58;
  int iStack_48;

  if (DAT_c081a3c0 << 0x10 < 0) {
    printk(&DAT_c075c4cc,*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x124));
    if ((*(uint *)(param_1 + 0x118) < *(uint *)(param_1 + 300)) &&
       (uVar2 = *(uint *)(param_1 + 0x124), uVar2 <= *(uint *)(param_1 + 0xf8))) goto LAB_c04f5730;
  }
  else {
    if ((*(uint *)(param_1 + 300) <= *(uint *)(param_1 + 0x118)) ||
       (uVar2 = *(uint *)(param_1 + 0x124), *(uint *)(param_1 + 0xf8) < uVar2)) goto LAB_c04f57cc;
LAB_c04f5730:
    do {
      (**(code **)(param_1 + 0xa0))
                (param_1,*(int *)(param_1 + 0xc) * uVar2 - *(int *)(param_1 + 0x100),0,auStack_68);
      if (DAT_c081a3c0 << 0x10 < 0) {
        printk(&DAT_c075c50c,uVar2,iStack_70,uStack_64,iStack_48,uStack_58);
      }
      if ((iStack_48 == 0x21) &&
         ((**(code **)(param_1 + 0xa4))
                    (param_1,uVar2 - *(int *)(param_1 + 0xfc),&iStack_70,auStack_6c), iStack_70 != 9
         )) {
        *(uint *)(param_1 + 0x120) = uVar2;
        *(undefined4 *)(param_1 + 0x124) = uStack_64;
        *(uint *)(*(int *)(param_1 + 0x128) + *(int *)(param_1 + 0x118) * 4) = uVar2;
        iVar1 = DAT_c081a3c0 << 0x10;
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
        if (iVar1 < 0) {
          printk(&DAT_c075c560,uVar2);
          return;
        }
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 <= *(uint *)(param_1 + 0xf8));
  }
  if (DAT_c081a3c0 << 0x10 < 0) {
    printk(&DAT_c075c584);
  }
LAB_c04f57cc:
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  return;
}
