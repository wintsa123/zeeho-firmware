// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStringCurrentChar、xmlCharInRange、xmlStrndup、xmlDictLookup，操作全局量 LAB_000a1164、LAB_000a1264，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a1110
// 地址：0xa1110
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1110(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int local_2c [2];

  while( true ) {
    pcVar5 = (char *)*param_1;
    cVar1 = *pcVar5;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = pcVar5 + 1;
  }
  uVar2 = xmlStringCurrentChar(0,pcVar5,local_2c);
  if ((int)uVar2 < 0x100) {
    if ((((uVar2 & 0xffffffdf) - 0x41 < 0x1a) || (uVar2 - 0xc0 < 0x17)) ||
       ((uVar2 - 0xd8 < 0x1f || (((0xf7 < (int)uVar2 || (uVar2 == 0x5f)) || (uVar2 == 0x3a)))))) {
LAB_000a1164:
      pcVar6 = pcVar5;
      do {
        if ((int)uVar2 < 0x100) {
          if (((((0x19 < (uVar2 & 0xffffffdf) - 0x41) && (0x16 < uVar2 - 0xc0)) &&
               (0x1e < uVar2 - 0xd8)) && (((int)uVar2 < 0xf8 && (9 < uVar2 - 0x30)))) &&
             ((1 < uVar2 - 0x2d && ((uVar2 != 0x5f && (uVar2 != 0xb7)))))) goto LAB_000a1264;
        }
        else {
          iVar3 = xmlCharInRange(uVar2,xmlIsBaseCharGroup);
          if (((((iVar3 == 0) && (0x51a5 < uVar2 - 0x4e00)) &&
               ((uVar2 != 0x3007 &&
                ((8 < uVar2 - 0x3021 && (iVar3 = xmlCharInRange(uVar2,xmlIsDigitGroup), iVar3 == 0))
                )))) && (iVar3 = xmlCharInRange(uVar2,xmlIsCombiningGroup), iVar3 == 0)) &&
             (iVar3 = xmlCharInRange(uVar2,xmlIsExtenderGroup), iVar3 == 0)) {
LAB_000a1264:
            if (param_1[3] == 0) {
              uVar4 = xmlStrndup(pcVar5,(int)pcVar6 - (int)pcVar5);
            }
            else {
              uVar4 = xmlDictLookup(param_1[3],pcVar5);
            }
            *param_1 = pcVar6;
            return uVar4;
          }
        }
        pcVar6 = pcVar6 + local_2c[0];
        uVar2 = xmlStringCurrentChar(0,pcVar6,local_2c);
      } while( true );
    }
  }
  else {
    iVar3 = xmlCharInRange(uVar2,xmlIsBaseCharGroup);
    if (((iVar3 != 0) || (uVar2 - 0x4e00 < 0x51a6)) || ((uVar2 == 0x3007 || (uVar2 - 0x3021 < 9))))
    goto LAB_000a1164;
  }
  return 0;
}
