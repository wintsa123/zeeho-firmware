// 功能：擦除 NAND 块区间：检查写保护后按块遍历，跳过坏块，调用芯片擦除回调并调用 MTD erase 回调报告进度。
// 名称：nand_erase_nand
// 地址：0xc05b1430
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_erase_nand(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_40;
  int iStack_3c;
  uint uStack_2c;

  uVar4 = *(uint *)(param_1 + 0x2a0);
  if (((*(uint *)(param_2 + 8) | *(uint *)(param_2 + 0x10)) & ~(-1 << (uVar4 & 0xff))) == 0 &&
      ((*(uint *)(param_2 + 0xc) | *(uint *)(param_2 + 0x14)) &
      ~(-1 << (uVar4 & 0xff) | -1 << (uVar4 - 0x20 & 0xff) | 0xffffffffU >> (0x20 - uVar4 & 0xff)))
      == 0) {
    nand_get_device(param_1,4);
    uVar5 = *(uint *)(param_2 + 8);
    uVar4 = *(uint *)(param_1 + 0x2a8);
    uVar6 = *(uint *)(param_2 + 0xc);
    iVar3 = *(int *)(param_1 + 0x2a0);
    uVar7 = *(uint *)(param_1 + 0x29c);
    uStack_2c = uVar5 >> (uVar4 & 0xff) | uVar6 << (0x20 - uVar4 & 0xff) |
                uVar6 >> (uVar4 - 0x20 & 0xff);
    (**(code **)(param_1 + 0x254))(param_1,uStack_2c);
    if ((*(int *)(param_1 + 0x294) << 0x15 < 0) ||
       (iVar2 = nand_check_wp_part_0(param_1), iVar2 == 0)) {
      uStack_40 = *(uint *)(param_2 + 0x10);
      iStack_3c = *(int *)(param_2 + 0x14);
      *(undefined1 *)(param_2 + 0x38) = 2;
      if (uStack_40 != 0 || iStack_3c != 0) {
        uVar4 = uVar5 >> (uVar7 & 0xff) | uVar6 << (0x20 - uVar7 & 0xff) |
                uVar6 >> (uVar7 - 0x20 & 0xff);
        iVar3 = 1 << (iVar3 - uVar7 & 0xff);
        while( true ) {
          uVar5 = *(uint *)(param_1 + 0x29c);
          if (*(int *)(param_1 + 0x568) == 0) {
            iVar2 = (**(code **)(param_1 + 600))
                              (param_1,*(code **)(param_1 + 600),uVar4 << (uVar5 & 0xff),
                               ((int)uVar4 >> 0x1f) << (uVar5 & 0xff) |
                               uVar4 << (uVar5 - 0x20 & 0xff) | uVar4 >> (0x20 - uVar5 & 0xff));
          }
          else {
            iVar2 = nand_isbad_bbt(param_1);
          }
          if (iVar2 != 0) {
            printk(&DAT_c076eb50,"nand_erase_nand",uVar4);
            goto LAB_c05b168c;
          }
          if (((int)uVar4 <= *(int *)(param_1 + 700)) &&
             (*(int *)(param_1 + 700) < (int)(iVar3 + uVar4))) {
            *(undefined4 *)(param_1 + 700) = 0xffffffff;
          }
          iVar2 = (**(code **)(param_1 + 0x270))(param_1,*(uint *)(param_1 + 0x2b8) & uVar4);
          if ((iVar2 << 0x1f < 0) &&
             ((*(code **)(param_1 + 0x278) == (code *)0x0 ||
              (iVar2 = (**(code **)(param_1 + 0x278))(param_1,param_1,4,iVar2,uVar4),
              iVar2 << 0x1f < 0)))) {
            *(undefined1 *)(param_2 + 0x38) = 0x10;
            uVar5 = *(uint *)(param_1 + 0x29c);
            *(uint *)(param_2 + 0x18) = uVar4 << (uVar5 & 0xff);
            *(uint *)(param_2 + 0x1c) =
                 ((int)uVar4 >> 0x1f) << (uVar5 & 0xff) | uVar4 << (uVar5 - 0x20 & 0xff) |
                 uVar4 >> (0x20 - uVar5 & 0xff);
            goto LAB_c05b1664;
          }
          uVar5 = *(uint *)(param_1 + 0x2a0);
          uVar6 = 1 << (uVar5 & 0xff);
          bVar8 = uStack_40 < uVar6;
          uStack_40 = uStack_40 - uVar6;
          iStack_3c = (iStack_3c - (1 << (uVar5 - 0x20 & 0xff) | 1U >> (0x20 - uVar5 & 0xff))) -
                      (uint)bVar8;
          if (iStack_3c == 0 && uStack_40 == 0) break;
          uVar4 = uVar4 + iVar3;
          if ((uVar4 & *(uint *)(param_1 + 0x2b8)) == 0) {
            uStack_2c = uStack_2c + 1;
            (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
            (**(code **)(param_1 + 0x254))(param_1,uStack_2c);
          }
        }
      }
      *(undefined1 *)(param_2 + 0x38) = 8;
      (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
      nand_release_device(param_1);
      mtd_erase_callback(param_2);
      return 0;
    }
LAB_c05b168c:
    *(undefined1 *)(param_2 + 0x38) = 0x10;
LAB_c05b1664:
    (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
    nand_release_device(param_1);
    uVar1 = 0xfffffffb;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
