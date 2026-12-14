// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、s、FUN_000321e6，使用字符串 "putDomainNameAsLabels %##s ptr is null"，并访问全局量 LAB_00032298，根据条件分支处理。
// 名称：FUN_00032286
// 地址：0x32286
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_00032286(int param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *extraout_r2;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;

  if (param_2 == (byte *)0x0) {
    pcVar5 = "putDomainNameAsLabels %##s ptr is null";
LAB_00032298:
    FUN_0003cd9c(0,pcVar5,param_4);
LAB_000322a8:
    pbVar2 = (byte *)0x0;
  }
  else {
    pbVar7 = param_2;
    if (*param_4 == 0) {
      if (param_3 <= param_2) goto LAB_000322a8;
    }
    else {
      pbVar2 = param_4;
      pbVar10 = param_4;
      do {
        bVar1 = *pbVar2;
        uVar8 = (uint)bVar1;
        if (0x3f < uVar8) {
          pcVar5 = "Malformed domain name %##s (label more than 63 bytes)";
          goto LAB_00032298;
        }
        iVar9 = uVar8 + 1;
        if (param_4 + 0x100 <= pbVar2 + iVar9) {
          pcVar5 = "Malformed domain name %##s (more than 256 bytes)";
          goto LAB_00032298;
        }
        if (param_1 != 0) {
          iVar3 = FUN_000321e6(param_1,param_2,pbVar2,pbVar2 + iVar9,pbVar10);
          pbVar2 = extraout_r2;
          if (iVar3 != 0) {
            if (pbVar7 + 2 <= param_3) {
              pbVar7[1] = (byte)(iVar3 - param_1);
              *pbVar7 = (byte)((uint)(iVar3 - param_1) >> 8) | 0xc0;
              return pbVar7 + 2;
            }
            goto LAB_000322a8;
          }
        }
        if (param_3 <= pbVar7 + iVar9) goto LAB_000322a8;
        *pbVar7 = bVar1;
        pbVar4 = pbVar7 + 1;
        pbVar6 = pbVar2;
        while( true ) {
          if ((int)uVar8 <= (int)pbVar6 - (int)pbVar2) break;
          *pbVar4 = pbVar6[1];
          pbVar4 = pbVar4 + 1;
          pbVar6 = pbVar6 + 1;
        }
        pbVar7 = pbVar7 + 1 + uVar8;
        pbVar2 = pbVar2 + iVar9;
      } while (pbVar6[1] != 0);
    }
    pbVar2 = pbVar7 + 1;
    *pbVar7 = 0;
  }
  return pbVar2;
}
