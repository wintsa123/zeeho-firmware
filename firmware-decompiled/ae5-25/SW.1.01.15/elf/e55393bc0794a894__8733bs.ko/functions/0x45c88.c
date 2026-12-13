// 功能：读取 supported_op_class。
// 名称：get_supported_op_class
// 地址：0x45c88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int get_supported_op_class(int param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int unaff_r11;
  bool bVar8;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = rtw_get_op_class_by_chbw
                    (*(undefined1 *)(param_1 + 0x6c8),*(undefined1 *)(param_1 + 0x6c9),
                     *(undefined1 *)(param_1 + 0x6ca));
  bVar8 = uVar1 != 0;
  iVar4 = 0;
  if (bVar8) {
    iVar4 = param_3;
  }
  if ((bVar8 && param_3 != 0) && -1 < iVar4) {
    *param_2 = (char)uVar1;
    unaff_r11 = 1;
  }
  if ((!bVar8 || param_3 == 0) || -1 >= iVar4) {
    unaff_r11 = 0;
  }
  pbVar7 = &_LANCHOR0;
  do {
    pbVar6 = *(byte **)(pbVar7 + 0xc);
    if (*pbVar6 == 0) {
      if (unaff_r4 != -1) goto LAB_00045ce0;
    }
    else {
      iVar4 = 0;
      pbVar5 = pbVar6;
      do {
        pbVar5 = pbVar5 + 1;
        unaff_r4 = rtw_chset_search_ch(iVar2 + 0x684,*pbVar5);
        if (unaff_r4 == -1) goto LAB_00045cf8;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*pbVar6);
LAB_00045ce0:
      uVar3 = (uint)*pbVar7;
      bVar8 = SBORROW4(uVar3,uVar1);
      iVar4 = uVar3 - uVar1;
      if (uVar3 != uVar1) {
        bVar8 = SBORROW4(param_3,unaff_r11);
        iVar4 = param_3 - unaff_r11;
      }
      if ((uVar3 != uVar1 && param_3 != unaff_r11) && iVar4 < 0 == bVar8) {
        param_2[unaff_r11] = *pbVar7;
        unaff_r11 = unaff_r11 + 1;
      }
    }
LAB_00045cf8:
    pbVar7 = pbVar7 + 0x10;
    if (pbVar7 == _band_str) {
      if (unaff_r11 <= param_3) {
        param_3 = unaff_r11;
      }
      return param_3;
    }
  } while( true );
}
