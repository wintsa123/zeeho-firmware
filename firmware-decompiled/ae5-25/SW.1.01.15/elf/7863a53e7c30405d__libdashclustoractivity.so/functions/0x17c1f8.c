// 功能：Split_splitStringToQRinput 的分段主循环：按当前字符分类（数字/字母数字/Kanji/8bit），用位长估算决定是否切换到更优模式并追加段，返回 0 成功、-1 失败。
// 名称：FUN_0017c1f8
// 地址：0x17c1f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017c1f8(byte *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;

  do {
    if (*param_1 == 0) {
      return 0;
    }
    iVar1 = FUN_0017bfd4(param_1,param_3);
    if (iVar1 == 0) {
      iVar1 = QRspec_lengthIndicator(0,*param_2);
      pbVar8 = param_1;
      do {
        pbVar6 = pbVar8;
        pbVar8 = pbVar6 + 1;
      } while (*pbVar6 - 0x30 < 10);
      iVar7 = (int)pbVar6 - (int)param_1;
      iVar2 = FUN_0017bfd4(pbVar6,param_3);
      if (iVar2 == 2) {
        iVar2 = QRinput_estimateBitsModeNum(iVar7);
        iVar3 = QRinput_estimateBitsMode8(1);
        iVar4 = QRinput_estimateBitsMode8(iVar7 + 1);
        if (0 < (iVar2 + 4 + iVar1 + iVar3) - iVar4) goto LAB_0017c25c;
      }
      else if (iVar2 == 1) {
        iVar2 = QRinput_estimateBitsModeNum(iVar7);
        iVar3 = QRinput_estimateBitsModeAn(1);
        iVar4 = QRinput_estimateBitsModeAn(iVar7 + 1);
        if (0 < (iVar2 + 4 + iVar1 + iVar3) - iVar4) goto LAB_0017c290;
      }
      uVar5 = 0;
LAB_0017c2ac:
      iVar1 = QRinput_append(param_2,uVar5,iVar7,param_1);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    else if (iVar1 == 1) {
LAB_0017c290:
      iVar7 = FUN_0017c10c(param_1,param_2,param_3);
    }
    else {
      if ((iVar1 == 3) && (param_3 == 3)) {
        pbVar8 = param_1;
        while (iVar1 = FUN_0017bfd4(pbVar8,3), iVar1 == 3) {
          pbVar8 = pbVar8 + 2;
        }
        iVar7 = (int)pbVar8 - (int)param_1;
        uVar5 = 3;
        goto LAB_0017c2ac;
      }
LAB_0017c25c:
      iVar7 = FUN_0017c040(param_1,param_2,param_3);
    }
    if (iVar7 == 0) {
      return 0;
    }
    if (iVar7 < 0) {
      return 0xffffffff;
    }
    param_1 = param_1 + iVar7;
  } while( true );
}
