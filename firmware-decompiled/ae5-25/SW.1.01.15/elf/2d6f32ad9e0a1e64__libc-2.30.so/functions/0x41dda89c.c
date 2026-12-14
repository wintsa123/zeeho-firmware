// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_41dd9f68、mempcpy、memcpy、VectorShiftRight，使用字符串 "posixrules"，并访问全局量 DAT_41e646b8，根据条件分支处理。
// 名称：FUN_41dda89c
// 地址：0x41dda89c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dda89c(char *param_1,char *param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  size_t sVar4;
  size_t sVar5;
  void *__dest;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  byte *pbVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  void *local_2c [2];

  sVar4 = strlen(param_1);
  sVar5 = strlen(param_2);
  sVar4 = sVar4 + 1;
  FUN_41dd9f68("posixrules",sVar4 + sVar5 + 1,local_2c);
  if (DAT_41e646b8 != 0) {
    if (DAT_41e630f0 < 2) {
      DAT_41e646b8 = 0;
    }
    else {
      __dest = mempcpy(local_2c[0],param_1,sVar4);
      memcpy(__dest,param_2,sVar5 + 1);
      piVar2 = DAT_41e630fc;
      DAT_41e630f0 = 2;
      DAT_41e63104 = local_2c[0];
      if (DAT_41e630ec != 0) {
        cVar3 = '\0';
        pbVar8 = (byte *)(DAT_41e63100 + DAT_41e630ec + -1);
        pbVar12 = (byte *)(DAT_41e63100 + -1);
        uVar13 = VectorShiftRight(CONCAT44(param_3 - DAT_41e63110,param_3 - DAT_41e63110),0x20);
        uVar14 = VectorShiftRight(CONCAT44(param_4 - DAT_41e6310c,param_4 - DAT_41e6310c),0x20);
        puVar11 = DAT_41e622b4;
        do {
          pbVar12 = pbVar12 + 1;
          bVar1 = *pbVar12;
          *pbVar12 = *(byte *)(piVar2 + (uint)bVar1 * 2 + 1);
          if (*(char *)((int)piVar2 + (uint)bVar1 * 8 + 7) == '\0') {
            if ((cVar3 == '\0') || (*(char *)((int)piVar2 + (uint)bVar1 * 8 + 6) != '\0')) {
              iVar10 = (int)((ulonglong)uVar13 >> 0x20);
              uVar9 = (uint)uVar13;
              uVar6 = *puVar11;
              uVar7 = puVar11[1];
            }
            else {
              iVar10 = (int)((ulonglong)uVar14 >> 0x20);
              uVar9 = (uint)uVar14;
              uVar6 = *puVar11;
              uVar7 = puVar11[1];
            }
            *puVar11 = uVar9 + uVar6;
            puVar11[1] = iVar10 + uVar7 + (uint)CARRY4(uVar9,uVar6);
          }
          cVar3 = (char)piVar2[(uint)bVar1 * 2 + 1];
          puVar11 = puVar11 + 2;
        } while (pbVar8 != pbVar12);
      }
      *piVar2 = param_3;
      piVar2[2] = param_4;
      timezone = -param_3;
      DAT_41e63110 = param_3;
      *(undefined2 *)(piVar2 + 1) = 0;
      *(char *)((int)piVar2 + 0xd) = (char)sVar4;
      DAT_41e6310c = param_4;
      *(undefined1 *)(piVar2 + 3) = 1;
      DAT_41e630e0 = 0;
      DAT_41e630e8 = 0;
      DAT_41e630d8 = 0;
      tzname._0_4_ = param_1;
      tzname._4_4_ = param_2;
    }
  }
  return;
}
