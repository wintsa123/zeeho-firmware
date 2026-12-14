// 功能：将 checkpoint 缓冲区刷入一个 chunk：取当前 checkpoint 块或新空闲块，设置块状态为 checkpoint(0x70)，写入 NAND 并递增计数，清零缓冲并重建 chunk 头；无可用块返回 0。
// 名称：yaffs2_checkpt_flush_buffer
// 地址：0xc04f5994
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs2_checkpt_flush_buffer(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_40;

  uVar3 = *(uint *)(param_1 + 0x120);
  if (-1 < (int)uVar3) {
LAB_c04f59aa:
    uStack_5c = *(undefined4 *)(param_1 + 0x124);
    uStack_54 = *(undefined4 *)(param_1 + 0xc0);
    iVar2 = *(int *)(param_1 + 0x11c);
    iStack_58 = *(int *)(param_1 + 0x104) + 1;
    uStack_48 = 0;
    uStack_40 = 0x21;
    if (iVar2 != 0) {
LAB_c04f59fe:
      iVar4 = *(int *)(param_1 + 0xc) * *(int *)(param_1 + 0x120) + iVar2;
      if ((int)(DAT_c081a3c0 << 0x10) < 0) {
        printk(&DAT_c075c688,iVar4,*(int *)(param_1 + 0x120),iVar2,uStack_5c,iStack_58);
      }
      *(int *)(param_1 + 0xe34) = *(int *)(param_1 + 0xe34) + 1;
      (**(code **)(param_1 + 0x9c))
                (param_1,iVar4 - *(int *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x110),
                 auStack_60);
      iVar2 = *(int *)(param_1 + 0x11c) + 1;
      *(int *)(param_1 + 0x11c) = iVar2;
      *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
      if (*(int *)(param_1 + 0xc) <= iVar2) {
        *(undefined4 *)(param_1 + 0x11c) = 0;
        *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
      }
      if (*(int *)(param_1 + 0xc0) != 0) {
        __memzero(*(undefined4 *)(param_1 + 0x110));
      }
      yaffs2_checkpt_init_chunk_hdr(param_1);
      return 1;
    }
    if ((*(int *)(param_1 + 0xf4) <= (int)uVar3) && ((int)uVar3 <= *(int *)(param_1 + 0xf8))) {
      iVar2 = *(int *)(param_1 + 0x13c) + (uVar3 - *(int *)(param_1 + 0xf4)) * 8;
      *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xf | 0x70;
      iVar2 = *(int *)(param_1 + 0x11c);
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
      goto LAB_c04f59fe;
    }
    if (-1 < (int)(DAT_c081a3c0 << 1)) goto LAB_c04f5b60;
LAB_c04f5b68:
    printk(&DAT_c075b090,uVar3);
LAB_c04f5b60:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f5b60);
    (*pcVar1)();
  }
  iVar2 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x1c);
  if ((DAT_c081a3c0 & 0x8000) == 0) {
    uVar3 = *(uint *)(param_1 + 0x124);
    if (((int)uVar3 < 0) ||
       (uVar5 = *(uint *)(param_1 + 0xf8), iVar2 < 1 || (int)uVar5 < (int)uVar3)) goto LAB_c04f5aa0;
LAB_c04f5ade:
    if (uVar3 <= uVar5) {
      iVar2 = *(int *)(param_1 + 0xf4);
      if (iVar2 <= (int)uVar3) {
        iVar4 = *(int *)(param_1 + 0x13c) + (uVar3 - iVar2) * 8;
        do {
          if ((*(byte *)(iVar4 + 2) & 0xf0) == 0x30) {
            uVar5 = DAT_c081a3c0 & 0x8000;
            *(uint *)(param_1 + 0x120) = uVar3;
            *(uint *)(param_1 + 0x124) = uVar3 + 1;
            if (uVar5 != 0) {
              printk(&DAT_c075c640);
              uVar3 = *(uint *)(param_1 + 0x120);
            }
            *(undefined4 *)(param_1 + 0x11c) = 0;
            if ((int)uVar3 < 0) {
              return 0;
            }
            goto LAB_c04f59aa;
          }
          uVar3 = uVar3 + 1;
          if (uVar5 < uVar3) goto LAB_c04f5b46;
          iVar4 = iVar4 + 8;
        } while (iVar2 <= (int)uVar3 && (int)uVar3 <= (int)uVar5);
      }
      if ((DAT_c081a3c0 & 0x40000000) == 0) goto LAB_c04f5b60;
      goto LAB_c04f5b68;
    }
  }
  else {
    printk(&DAT_c075c5f4,*(int *)(param_1 + 0x14c),*(int *)(param_1 + 0x1c),iVar2,
           *(undefined4 *)(param_1 + 0x124));
    uVar3 = *(uint *)(param_1 + 0x124);
    if (((-1 < (int)uVar3) && (uVar5 = *(uint *)(param_1 + 0xf8), (int)uVar3 <= (int)uVar5)) &&
       (0 < iVar2)) goto LAB_c04f5ade;
  }
LAB_c04f5b46:
  if ((DAT_c081a3c0 & 0x8000) != 0) {
    printk(&DAT_c075c668);
  }
LAB_c04f5aa0:
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  return 0;
}
