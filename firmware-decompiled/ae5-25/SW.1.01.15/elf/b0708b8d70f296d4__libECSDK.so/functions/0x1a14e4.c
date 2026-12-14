// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001a1564、LAB_001a1578，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001a14e4
// 地址：0x1a14e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a14e4(char *param_1,char *param_2,byte *param_3,int *param_4)

{
  bool bVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  char cVar5;
  byte bVar6;
  char *pcVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;

  cVar5 = *param_1;
  if (cVar5 != '=' && cVar5 != '\0') {
    pcVar7 = param_2 + 0xff;
    pcVar2 = param_2;
    do {
      param_1 = param_1 + 1;
      param_2 = pcVar2 + 1;
      *pcVar2 = cVar5;
      cVar5 = *param_1;
      if (cVar5 == '\0' || cVar5 == '=') break;
      pcVar2 = param_2;
    } while (param_2 != pcVar7);
  }
  *param_2 = '\0';
  if (*param_1 != '=') {
    return 0;
  }
  bVar6 = param_1[1];
  bVar9 = bVar6 == 0x22;
  if (bVar9) {
    bVar6 = param_1[2];
    pbVar3 = (byte *)(param_1 + 2);
  }
  else {
    pbVar3 = (byte *)(param_1 + 1);
  }
  if (bVar6 != 0) {
    pbVar8 = pbVar3 + 0x3ff;
    bVar1 = false;
    bVar10 = false;
    if (bVar6 == 0x22) goto LAB_001a1564;
    while (0x21 < bVar6 && !bVar10) {
      if (bVar6 == 0x2c) {
        if (!bVar9) goto LAB_001a1578;
        pbVar4 = param_3 + 1;
      }
      else {
        if (bVar6 != 0x5c) goto LAB_001a156c;
        pbVar4 = param_3 + 1;
        if (!bVar1) {
          *param_3 = 0x5c;
          bVar1 = true;
          goto LAB_001a1552;
        }
      }
      while( true ) {
        bVar1 = false;
        *param_3 = bVar6;
LAB_001a1552:
        pbVar3 = pbVar3 + 1;
        bVar6 = *pbVar3;
        param_3 = pbVar4;
        if ((bVar6 == 0) || (pbVar8 == pbVar3)) goto LAB_001a157a;
        bVar10 = bVar6 == 0x22;
        if (!bVar10) break;
LAB_001a1564:
        if ((bool)(bVar9 & (bVar1 ^ 1U))) goto LAB_001a1578;
LAB_001a156c:
        pbVar4 = param_3 + 1;
      }
    }
    if ((bVar6 != 10) && (bVar6 != 0xd)) goto LAB_001a156c;
LAB_001a1578:
    pbVar3 = pbVar3 + 1;
  }
LAB_001a157a:
  *param_3 = 0;
  *param_4 = (int)pbVar3;
  return 1;
}
