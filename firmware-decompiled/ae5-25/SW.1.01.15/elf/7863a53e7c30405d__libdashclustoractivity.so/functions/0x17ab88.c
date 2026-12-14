// 功能：估算一个输入段编码进 QR 的比特数：按模式取各模式位长，并加模式指示符(4bit)与长度指示符(QRspec_lengthIndicator)所需位数；参数处理支持结构化(剩余位)。
// 名称：FUN_0017ab88
// 地址：0x17ab88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_0017ab88(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == 0) {
    param_2 = 1;
  }
  switch(*param_1) {
  case 0:
    iVar2 = QRinput_estimateBitsModeNum(param_1[1]);
    break;
  case 1:
    iVar2 = QRinput_estimateBitsModeAn(param_1[1]);
    break;
  case 2:
    iVar2 = QRinput_estimateBitsMode8(param_1[1]);
    break;
  case 3:
    iVar2 = QRinput_estimateBitsModeKanji(param_1[1]);
    break;
  case 4:
    return 0x14;
  case 5:
    iVar2 = QRinput_estimateBitsModeECI(param_1[2]);
    break;
  case 6:
    return 4;
  case 7:
    return 0xc;
  default:
    return 0;
  }
  if (param_3 == 0) {
    uVar3 = QRspec_lengthIndicator(*param_1,param_2);
    iVar1 = __aeabi_idiv(param_1[1] + (1 << (uVar3 & 0xff)) + -1);
    iVar1 = (uVar3 + 4) * iVar1;
  }
  else {
    iVar1 = QRspec_lengthIndicator(*param_1,param_2);
    iVar1 = iVar1 + param_2 + -1;
  }
  return iVar1 + iVar2;
}
