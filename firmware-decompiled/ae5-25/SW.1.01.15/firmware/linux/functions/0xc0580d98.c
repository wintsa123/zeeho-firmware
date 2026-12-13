// 功能：功能未能确认；可见对 _gen_checkerboard_data 的调用。
// 名称：sp_fb_draw
// 地址：0xc0580d98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_fb_draw(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar1 = _DAT_c0849784;
  if ((_DAT_c0849784 == 0) || (0x1f < param_1)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar6 = 0;
    iVar4 = *(int *)(_DAT_c0849784 + 0x230);
    uVar5 = *(uint *)(*(int *)(_DAT_c0849784 + 0x244) + 0xc);
    do {
      if (0 < (int)uVar5) {
        uVar3 = 0;
        do {
          while (uVar2 = 1, param_1 == (int)uVar3 >> 5) {
LAB_c0580dfe:
            _gen_checkerboard_data(iVar1,uVar5,0x20,uVar3,iVar6,uVar2,iVar4);
            uVar3 = uVar3 + 1;
            iVar4 = iVar4 + (*(uint *)(iVar1 + 0x3c) >> 3);
            if (uVar5 == uVar3) goto LAB_c0580e1a;
          }
          if ((uVar3 & 0x1f) != 0) {
            uVar2 = 0;
            goto LAB_c0580dfe;
          }
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + (*(uint *)(iVar1 + 0x3c) >> 3);
        } while (uVar5 != uVar3);
      }
LAB_c0580e1a:
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x20);
    uVar2 = 0;
  }
  return uVar2;
}
