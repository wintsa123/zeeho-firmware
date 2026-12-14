// 功能：为进程安装向量页和 vdso：懒分配 signal page，随机选择地址并安装 special mapping，随后调用 arm_install_vdso
// 名称：arch_setup_additional_pages
// 地址：0xc040e820
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint arch_setup_additional_pages(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined *apuStack_28 [3];

  iVar6 = *(int *)(*(int *)(((uint)apuStack_28 & 0xffffe000) + 0xc) + 0x178);
  if ((_DAT_c083608c == 0) && (_DAT_c083608c = get_signal_page(), _DAT_c083608c == 0)) {
    uVar5 = 0xfffffff4;
  }
  else {
    iVar1 = DAT_c078d050;
    iVar2 = down_write_killable(iVar6 + 0x38);
    if (iVar2 == 0) {
      uVar5 = (iVar1 + 1) * -0x1000 + 0xbf000000;
      uVar4 = *(int *)(iVar6 + 0x88) + 0xfffU & 0xfffff000;
      if (uVar5 < uVar4) {
        uVar5 = 0;
      }
      else if (uVar4 != uVar5) {
        uVar3 = get_random_int();
        __aeabi_uidivmod(uVar3,(uVar5 - uVar4 >> 0xc) + 1);
        uVar5 = uVar4 + extraout_r1 * 0x1000;
      }
      apuStack_28[0] = (undefined *)0x0;
      uVar4 = get_unmapped_area(0,uVar5,(iVar1 + 1) * 0x1000);
      uVar5 = uVar4;
      if (uVar4 < 0xfffff001) {
        apuStack_28[0] = &DAT_c06cf25c;
        uVar5 = _install_special_mapping(iVar6,uVar4,0x1000,0x75);
        if (uVar5 < 0xfffff001) {
          *(uint *)(iVar6 + 0x16c) = uVar4;
          arm_install_vdso(iVar6,uVar4 + 0x1000);
          uVar5 = 0;
        }
      }
      up_write(iVar6 + 0x38);
    }
    else {
      uVar5 = 0xfffffffc;
    }
  }
  return uVar5;
}
