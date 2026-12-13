// 功能：功能未能确认；可见对 CARRY4、__sw_hweight8 的调用。
// 名称：nand_block_bad
// 地址：0xc05adb88
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_block_bad(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;

  if (*(int *)(param_1 + 0x298) << 0xf < 0) {
    uVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14);
    bVar5 = CARRY4(param_3,uVar3);
    param_3 = param_3 + uVar3;
    param_4 = param_4 + (uint)bVar5;
  }
  uVar3 = *(uint *)(param_1 + 0x29c);
  bVar4 = 0;
  uVar2 = param_3 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff);
  if (-1 < (int)(uVar3 - 0x20)) {
    uVar2 = uVar2 | param_4 >> (uVar3 - 0x20 & 0xff);
  }
  uVar2 = *(uint *)(param_1 + 0x2b8) & uVar2;
  do {
    if (*(int *)(param_1 + 0x294) << 0x1e < 0) {
      (**(code **)(param_1 + 0x268))(param_1,0x50,*(uint *)(param_1 + 0x2d4) & 0xfe,uVar2);
      uVar3 = (**(code **)(param_1 + 0x244))(param_1);
      if (*(int *)(param_1 + 0x2d4) << 0x1f < 0) {
        uVar3 = (uVar3 & 0xffffff) >> 8;
      }
      else {
        uVar3 = uVar3 & 0xff;
      }
      if (*(int *)(param_1 + 0x2d8) != 8) goto LAB_c05adc7c;
LAB_c05adc02:
      bVar5 = false;
      if (uVar3 != 0xff) {
        bVar5 = true;
      }
    }
    else {
      (**(code **)(param_1 + 0x268))(param_1,0x50,*(undefined4 *)(param_1 + 0x2d4));
      uVar1 = (**(code **)(param_1 + 0x240))(param_1);
      uVar3 = (uint)uVar1;
      if (*(int *)(param_1 + 0x2d8) == 8) goto LAB_c05adc02;
LAB_c05adc7c:
      uVar3 = __sw_hweight8();
      bVar5 = uVar3 < *(uint *)(param_1 + 0x2d8);
    }
    uVar2 = *(uint *)(param_1 + 0x29c);
    bVar6 = CARRY4(param_3,*(uint *)(param_1 + 0x14));
    param_3 = param_3 + *(uint *)(param_1 + 0x14);
    param_4 = param_4 + (uint)bVar6;
    uVar3 = uVar2 - 0x20;
    bVar6 = -1 < (int)uVar3;
    if (bVar6) {
      uVar3 = param_4 >> (uVar3 & 0xff);
    }
    uVar2 = param_3 >> (uVar2 & 0xff) | param_4 << (0x20 - uVar2 & 0xff);
    if (bVar6) {
      uVar2 = uVar2 | uVar3;
    }
    uVar2 = uVar2 & *(uint *)(param_1 + 0x2b8);
    if ((!(bool)((bVar4 ^ 1) & (bVar5 ^ 1U))) || (bVar4 = 1, -1 < *(int *)(param_1 + 0x298) << 0x10)
       ) {
      return;
    }
  } while( true );
}
