// 功能：把字母数字段切分：在数字/字母混合处比较切换代价，若末尾出现需 8 位编码字符则转交 FUN_41eaa25c，否则追加字母数字块并返回长度。
// 名称：FUN_41eaa328
// 地址：0x41eaa328
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_41eaa328(byte *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;

  iVar1 = QRspec_lengthIndicator(1,*param_2,param_3,param_4,param_1,param_2,param_3);
  iVar2 = QRspec_lengthIndicator(0,*param_2);
  pbVar7 = param_1;
  while ((-1 < (char)*pbVar7 && (-1 < (char)null_ARRAY_41eb24c7[*pbVar7]))) {
    if (*pbVar7 - 0x30 < 10) {
      pbVar8 = pbVar7;
      do {
        pbVar8 = pbVar8 + 1;
      } while (*pbVar8 - 0x30 < 10);
      iVar3 = QRinput_estimateBitsModeAn((int)pbVar7 - (int)param_1);
      iVar4 = QRinput_estimateBitsModeNum((int)pbVar8 - (int)pbVar7);
      iVar4 = iVar3 + iVar4 + 4 + iVar2;
      iVar3 = QRinput_estimateBitsModeAn((int)pbVar8 - (int)param_1);
      if (iVar4 - iVar3 < 0) break;
    }
    else {
      pbVar8 = pbVar7 + 1;
    }
    pbVar7 = pbVar8;
  }
  uVar6 = (uint)*pbVar7;
  iVar2 = (int)pbVar7 - (int)param_1;
  if ((uVar6 != 0) && (((int)(uVar6 << 0x18) < 0 || ((char)null_ARRAY_41eb24c7[uVar6] < '\0')))) {
    iVar3 = QRinput_estimateBitsModeAn(iVar2);
    iVar4 = QRinput_estimateBitsMode8(1);
    iVar5 = QRinput_estimateBitsMode8(iVar2 + 1);
    if (0 < (iVar1 + iVar3 + 4 + iVar4) - iVar5) {
      iVar1 = FUN_41eaa25c(param_1,param_2,param_3);
      return iVar1;
    }
  }
  iVar1 = QRinput_append(param_2,1,iVar2,param_1);
  if (iVar1 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}
