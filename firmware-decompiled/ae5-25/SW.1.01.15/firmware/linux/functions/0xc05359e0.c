// 功能：功能未能确认；可见对 _find_first_bit_le、_find_next_bit_le 的调用。
// 名称：bitmap_list_string.constprop.0
// 地址：0xc05359e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 *
bitmap_list_string_constprop_0
          (undefined1 *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack00000000;

  uVar7 = param_4 >> 8 & ~(param_4 >> 0x1f);
  uStack00000000 = 0xa00;
  uVar3 = _find_first_bit_le(param_3,uVar7);
  if ((int)uVar7 <= (int)uVar3) {
    return param_1;
  }
  bVar2 = true;
  uVar8 = uVar3;
  do {
    uVar5 = uVar8 + 1;
    uVar4 = _find_next_bit_le(param_3,uVar7,uVar5);
    iVar1 = uVar5 - uVar4;
    if ((int)uVar4 <= (int)uVar5) {
      iVar1 = uVar7 - uVar4;
      uVar5 = uVar7;
    }
    if (uVar5 == uVar4 || iVar1 < 0 != SBORROW4(uVar5,uVar4)) {
      puVar6 = param_1;
      if ((!bVar2) && (puVar6 = param_1 + 1, param_1 < param_2)) {
        *param_1 = 0x2c;
      }
      param_1 = (undefined1 *)number(puVar6,param_2,uVar3,(int)uVar3 >> 0x1f,0,uStack00000000);
      if ((int)uVar3 < (int)uVar8) {
        if (param_1 < param_2) {
          *param_1 = 0x2d;
        }
        param_1 = (undefined1 *)
                  number(param_1 + 1,param_2,uVar8,(int)uVar8 >> 0x1f,0,uStack00000000);
      }
      if ((int)uVar7 <= (int)uVar4) {
        return param_1;
      }
      uVar3 = uVar4;
      bVar2 = false;
    }
    else {
    }
    uVar8 = uVar4;
  } while( true );
}
