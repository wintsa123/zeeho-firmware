// 功能：QRinput_check：校验输入段的数据与模式是否匹配：数字仅 0-9、字母数字查表、Kanji 双字节范围 0x8140–0x9FFC/0xE040–0xEBBF、8bit 长度为正、FNC1 长度为 1 等，合法返回0否则 -1。
// 名称：QRinput_check
// 地址：0x17ac0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int QRinput_check(int param_1,uint param_2,byte *param_3)

{
  byte *pbVar2;
  byte *pbVar1;
  int iVar3;

  if (param_1 == 6) {
    if ((-1 < (int)param_2) && (param_2 != 0)) goto switchD_0017ac30_caseD_2;
    goto switchD_0017ac30_caseD_6;
  }
  if ((int)param_2 < 1) goto switchD_0017ac30_caseD_6;
  switch(param_1) {
  case 0:
    pbVar2 = param_3;
    do {
      pbVar1 = pbVar2 + 1;
      if (9 < *pbVar2 - 0x30) goto switchD_0017ac30_caseD_6;
      pbVar2 = pbVar1;
    } while (param_3 + param_2 != pbVar1);
    break;
  case 1:
    pbVar2 = param_3;
    do {
      pbVar1 = pbVar2 + 1;
      if (((int)((uint)*pbVar2 << 0x18) < 0) || ((char)null_ARRAY_001a913b[*pbVar2] < '\0'))
      goto switchD_0017ac30_caseD_6;
      pbVar2 = pbVar1;
    } while (param_3 + param_2 != pbVar1);
  case 2:
  case 4:
  case 5:
switchD_0017ac30_caseD_2:
    param_1 = 0;
    break;
  case 3:
    if ((param_2 & 1) == 0) {
      iVar3 = 0;
      while ((CONCAT11(param_3[iVar3],param_3[iVar3 + 1]) - 0x8140 < 0x6a80 &&
             (0x4042 < CONCAT11(param_3[iVar3],param_3[iVar3 + 1]) - 0x9ffd))) {
        iVar3 = iVar3 + 2;
        if ((int)param_2 <= iVar3) {
          return 0;
        }
      }
    }
  default:
switchD_0017ac30_caseD_6:
    param_1 = -1;
    break;
  case 7:
    param_1 = 0;
    if (param_2 != 1) {
      param_1 = -1;
    }
  }
  return param_1;
}
