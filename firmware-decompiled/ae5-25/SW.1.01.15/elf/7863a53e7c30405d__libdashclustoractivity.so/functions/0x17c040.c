// 功能：功能未能确认；可见对 QRspec_lengthIndicator、QRinput_estimateBitsMode8 的调用。
// 名称：FUN_0017c040
// 地址：0x17c040
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_0017c040(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;

  iVar2 = QRspec_lengthIndicator(1,*param_2,param_3,param_4,param_1,param_2,param_3);
  pbVar6 = (byte *)(param_1 + 1);
  iVar3 = QRspec_lengthIndicator(0,*param_2);
  while ((*pbVar6 != 0 && (iVar4 = FUN_0017bfd4(pbVar6,param_3), iVar4 != 3))) {
    if (iVar4 == 0) {
      pbVar1 = pbVar6;
      do {
        pbVar7 = pbVar1;
        pbVar1 = pbVar7 + 1;
      } while (*pbVar7 - 0x30 < 10);
      iVar4 = QRinput_estimateBitsMode8((int)pbVar6 - param_1);
      iVar5 = QRinput_estimateBitsModeNum((int)pbVar7 - (int)pbVar6);
      iVar4 = iVar4 + iVar5 + 4 + iVar3;
LAB_0017c09c:
      iVar5 = QRinput_estimateBitsMode8((int)pbVar7 - param_1);
      if (iVar4 - iVar5 < 0) break;
    }
    else {
      if (iVar4 == 1) {
        pbVar1 = pbVar6;
        do {
          pbVar7 = pbVar1;
          if ((int)((uint)*pbVar7 << 0x18) < 0) break;
          pbVar1 = pbVar7 + 1;
        } while (-1 < (char)null_ARRAY_001a913b[*pbVar7]);
        iVar4 = QRinput_estimateBitsMode8((int)pbVar6 - param_1);
        iVar5 = QRinput_estimateBitsModeAn((int)pbVar7 - (int)pbVar6);
        iVar4 = iVar4 + iVar5 + 4 + iVar2;
        goto LAB_0017c09c;
      }
      pbVar7 = pbVar6 + 1;
    }
    pbVar6 = pbVar7;
  }
  iVar3 = (int)pbVar6 - param_1;
  iVar2 = QRinput_append(param_2,2,iVar3,param_1);
  if (iVar2 < 0) {
    iVar3 = -1;
  }
  return iVar3;
}
