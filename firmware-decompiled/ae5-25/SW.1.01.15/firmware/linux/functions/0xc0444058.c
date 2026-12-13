// 功能：功能未能确认；可见对 _find_next_bit_le 的调用。
// 名称：__next_timer_interrupt
// 地址：0xc0444058
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __next_timer_interrupt(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar7 = 0;
  uVar6 = *(uint *)(param_1 + 4);
  uVar8 = uVar6 + 0x3fffffff;
  uVar2 = 0;
  do {
    uVar4 = (uVar6 & 0x3f) + uVar2;
    uVar5 = uVar2 + 0x40;
    uVar1 = _find_next_bit_le(param_1 + 0x14,uVar5,uVar4);
    iVar3 = uVar1 - uVar4;
    if (uVar1 < uVar5) {
LAB_c04440a2:
      uVar2 = iVar3 + uVar6 << (uVar7 & 0xff);
      if ((-1 < iVar3) && (iVar3 = uVar2 - uVar8, uVar8 = uVar8 & ~(iVar3 >> 0x20), iVar3 < 0)) {
        uVar8 = uVar2;
      }
    }
    else {
      uVar2 = _find_next_bit_le(param_1 + 0x14,uVar4,uVar2);
      iVar3 = (0x40 - uVar4) + uVar2;
      if (uVar2 < uVar4) goto LAB_c04440a2;
    }
    uVar7 = uVar7 + 3;
    uVar6 = (uint)((uVar6 & 7) != 0) + (uVar6 >> 3);
    uVar2 = uVar5;
    if (uVar5 == 0x200) {
      return uVar8;
    }
  } while( true );
}
