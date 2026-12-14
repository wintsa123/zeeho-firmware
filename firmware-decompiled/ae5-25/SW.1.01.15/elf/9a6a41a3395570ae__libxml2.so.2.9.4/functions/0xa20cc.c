// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup、xmlStrndup，操作全局量 LAB_000a21b2、LAB_000a211e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a20cc
// 地址：0xa20cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000a20cc(byte *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  byte bVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  bool bVar12;

  bVar7 = *param_1;
  pbVar2 = param_1;
  if (bVar7 == 0) {
    pbVar2 = param_1 + -1;
    bVar12 = true;
LAB_000a21b2:
    pbVar9 = pbVar2;
    pbVar2 = param_1;
  }
  else {
    while( true ) {
      pbVar9 = pbVar2 + 1;
      param_3 = 0x800013 >> (uint)(byte)(bVar7 - 9);
      if ((0x17 < (byte)(bVar7 - 9)) || (-1 < (int)(param_3 << 0x1f))) break;
      bVar7 = pbVar2[1];
      if (bVar7 == 0) {
        bVar12 = pbVar9 == param_1;
        param_1 = pbVar9;
        goto LAB_000a21b2;
      }
      pbVar2 = pbVar9;
    }
    param_3 = (uint)*pbVar2;
    if (param_3 == 0) {
      bVar12 = param_1 == pbVar2;
      param_1 = pbVar2;
      pbVar9 = pbVar2 + -1;
    }
    else {
      pbVar5 = pbVar2;
      if (param_3 == 0x20) goto LAB_000a211e;
LAB_000a2104:
      bVar12 = 0xc < param_3;
      if (param_3 != 0xd) {
        bVar12 = param_3 != 9;
      }
      if (bVar12 && (param_3 != 0xd && param_3 != 10)) {
        param_3 = (uint)pbVar5[1];
        while (pbVar9 = pbVar5 + 1, param_3 != 0) {
          while( true ) {
            pbVar5 = pbVar9;
            if (param_3 != 0x20) goto LAB_000a2104;
LAB_000a211e:
            param_3 = (uint)pbVar5[1];
            uVar4 = param_3 - 9 & 0xff;
            if (0x17 < uVar4) break;
            pbVar9 = pbVar5 + 1;
            if ((int)((0x800013U >> uVar4) << 0x1f) < 0) goto LAB_000a2134;
          }
        }
        bVar12 = param_1 == pbVar2;
        param_1 = pbVar2;
        pbVar9 = pbVar5;
        pbVar2 = pbVar5 + 1;
      }
      else {
LAB_000a2134:
        iVar10 = (int)pbVar5 - (int)pbVar2;
        if (iVar10 != 0) {
          iVar1 = xmlStrdup();
          if (iVar1 == 0) {
            return 0;
          }
          cVar3 = *(char *)(iVar1 + iVar10);
          pcVar6 = (char *)(iVar1 + iVar10);
          if (cVar3 == '\0') {
            pcVar8 = pcVar6;
          }
          else {
            pcVar11 = pcVar6;
            do {
              if (((byte)(cVar3 - 9) < 0x18) &&
                 ((int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f) < 0)) {
                pcVar8 = pcVar6 + 1;
                pcVar6 = pcVar6 + 1;
                cVar3 = *pcVar8;
                while ((byte)(cVar3 - 9) < 0x18) {
                  if (-1 < (int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f)) goto LAB_000a2210;
                  pcVar6 = pcVar6 + 1;
                  cVar3 = *pcVar6;
                }
                pcVar8 = pcVar11;
                if (cVar3 != '\0') {
LAB_000a2210:
                  pcVar8 = pcVar11 + 1;
                  *pcVar11 = ' ';
                }
              }
              else {
                pcVar6 = pcVar6 + 1;
                pcVar8 = pcVar11 + 1;
                *pcVar11 = cVar3;
              }
              cVar3 = *pcVar6;
              pcVar11 = pcVar8;
            } while (cVar3 != '\0');
          }
          *pcVar8 = '\0';
          return iVar1;
        }
        bVar12 = param_1 == pbVar2;
        param_1 = pbVar2;
        pbVar9 = pbVar5 + -1;
        pbVar2 = pbVar5;
      }
    }
  }
  pbVar5 = pbVar2;
  if (param_1 < pbVar9) {
    do {
      pbVar5 = pbVar9;
      param_3 = (uint)(byte)(*pbVar5 - 9);
      if ((0x17 < param_3) || (-1 < (int)((0x800013U >> param_3) << 0x1f))) {
        pbVar5 = pbVar5 + 1;
        if (pbVar5 != pbVar2) {
          bVar12 = false;
        }
        goto LAB_000a21e2;
      }
      pbVar9 = pbVar5 + -1;
    } while (pbVar5 + -1 != param_1);
    if (pbVar5 != pbVar2) {
      bVar12 = false;
    }
  }
LAB_000a21e2:
  if (bVar12) {
    return 0;
  }
  iVar10 = xmlStrndup(param_1,(int)pbVar5 - (int)param_1,param_3,param_4);
  return iVar10;
}
