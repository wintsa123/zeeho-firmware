// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strncmp、strlen、memcmp、strcmp、FUN_00028230，使用字符串 "eexec"，并访问全局量 LAB_000291dc，按多分支选择处理路径。
// 名称：FUN_00029104
// 地址：0x29104
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_00029104(int *param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  bool bVar4;
  int *piVar5;
  int **ppiVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  byte *pbVar11;
  byte *pbVar12;
  code *pcVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  byte *__s1;
  size_t __n;
  byte *local_38;
  undefined1 auStack_30 [4];
  int *local_2c [2];

  pbVar11 = (byte *)(param_3 + param_4);
  pbVar14 = (byte *)0x0;
  *param_2 = param_3;
  param_2[2] = (int)pbVar11;
  param_2[3] = 0;
  (*(code *)param_2[7])(param_2);
  pbVar12 = (byte *)*param_2;
  if (pbVar11 <= pbVar12) {
LAB_000291dc:
    return param_2[3];
  }
  bVar4 = false;
  local_38 = (byte *)0x5099c;
LAB_00029194:
  uVar9 = (uint)*pbVar12;
  if (uVar9 == 0x65) {
    if (pbVar11 != pbVar12 + 6) {
      if (pbVar11 <= pbVar12 + 6) goto LAB_0002917a;
      bVar7 = pbVar12[5];
      if ((byte)(bVar7 - 9) < 0x1d) {
        uVar9 = 0x1000001bU >> (uint)(byte)(bVar7 - 9) & 1;
      }
      else {
        uVar9 = 0;
      }
      if ((bVar7 & 0xdf) == 0) {
        uVar9 = 1;
      }
      if (uVar9 == 0) {
        uVar9 = 0;
        if ((byte)(bVar7 - 0x28) < 0x17) {
          uVar9 = 0x500083U >> (uint)(byte)(bVar7 - 0x28) & 1;
        }
        if (((bVar7 & 0xdf) + 0xa5 & 0xfd) == 0) {
          uVar9 = 1;
        }
        if (uVar9 == 0) goto LAB_0002917a;
      }
    }
    iVar2 = strncmp((char *)pbVar12,"eexec",5);
joined_r0x000291da:
    if (iVar2 != 0) {
LAB_0002917a:
      (*(code *)param_2[8])(param_2);
      if (param_2[3] != 0) {
        return param_2[3];
      }
LAB_00029184:
      bVar4 = false;
      goto LAB_00029188;
    }
    goto LAB_000291dc;
  }
  if (uVar9 == 99) {
    if (pbVar11 == pbVar12 + 10) goto LAB_0002916a;
    if (pbVar11 <= pbVar12 + 10) goto LAB_0002917a;
    bVar7 = pbVar12[9];
    if ((byte)(bVar7 - 9) < 0x1d) {
      uVar8 = 0x1000001bU >> (uint)(byte)(bVar7 - 9) & 1;
      if ((bVar7 & 0xdf) == 0) {
        uVar8 = 1;
      }
      uVar9 = 0;
      if (uVar8 == 0) goto LAB_00029388;
    }
    else if ((bVar7 & 0xdf) != 0) {
      if ((byte)(bVar7 - 0x28) < 0x17) {
        uVar9 = 0x500083U >> (uint)(byte)(bVar7 - 0x28) & 1;
      }
      else {
        uVar9 = 0;
      }
LAB_00029388:
      if (((bVar7 & 0xdf) + 0xa5 & 0xfd) == 0) {
        uVar9 = 1;
      }
      if (uVar9 == 0) goto LAB_0002917a;
    }
LAB_0002916a:
    iVar2 = strncmp((char *)pbVar12,"closefile",9);
    goto joined_r0x000291da;
  }
  if (uVar9 != 0x46) {
    if (uVar9 - 0x30 < 10) {
      (*(code *)param_2[8])(param_2);
      if (param_2[3] != 0) {
        return param_2[3];
      }
      bVar4 = true;
      pbVar14 = pbVar12;
      goto LAB_00029188;
    }
    if (uVar9 != 0x52) {
      if (uVar9 == 0x2d) {
        if (pbVar12 + 6 < pbVar11) {
          if (pbVar12[1] != 0x7c) {
            bVar4 = false;
          }
          if (bVar4) goto LAB_0002927e;
        }
      }
      else if ((uVar9 == 0x2f) && (pbVar12 + 2 < pbVar11)) {
        __s1 = pbVar12 + 1;
        *param_2 = (int)__s1;
        (*(code *)param_2[8])(param_2);
        if (param_2[3] != 0) {
          return param_2[3];
        }
        __n = *param_2 - (int)__s1;
        if ((byte *)*param_2 < pbVar11 && __n - 1 < 0x15) {
          bVar7 = 0x76;
          bVar1 = pbVar12[1];
          puVar15 = (undefined4 *)&DAT_00073390;
          pbVar12 = local_38;
          do {
            if (((bVar1 == bVar7) && (sVar3 = strlen((char *)pbVar12), __n == sVar3)) &&
               (iVar2 = memcmp(__s1,pbVar12,__n), iVar2 == 0)) {
              if ((puVar15[8] & (param_2[0x5d] & 1U) + 1) == 0) break;
              if ((param_2[0x5d] << 0x1e < 0) &&
                 (iVar2 = strcmp((char *)pbVar12,"CharStrings"), iVar2 != 0)) {
                bVar4 = false;
                goto LAB_00029188;
              }
              piVar5 = (int *)param_1[0x84];
              piVar10 = piVar5;
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                piVar10 = (int *)0x0;
              }
              if (puVar15[2] == 0xb) {
                (*(code *)puVar15[3])(param_1,param_2);
                uVar9 = param_2[3];
              }
              else {
                switch(puVar15[1]) {
                case 2:
                  iVar2 = 0;
                  local_2c[0] = param_1 + 0x29;
                  ppiVar6 = local_2c;
                  break;
                case 3:
                  local_2c[0] = param_1 + 0x21;
                  if (piVar10 == (int *)0x0) goto LAB_0002947e;
                  ppiVar6 = (int **)(piVar10 + 0x24);
                  iVar2 = *piVar10;
                  break;
                case 4:
                  local_2c[0] = param_1 + 0x2a;
                  if (piVar10 == (int *)0x0) goto LAB_0002947e;
                  ppiVar6 = (int **)(piVar10 + 0x35);
                  iVar2 = *piVar10;
                  break;
                case 5:
                  local_2c[0] = param_1 + 0x73;
                  if (piVar10 == (int *)0x0) goto LAB_0002947e;
                  ppiVar6 = (int **)(piVar10 + 0x47);
                  iVar2 = *piVar10;
                  break;
                case 6:
                  ppiVar6 = local_2c;
                  iVar2 = 0;
                  local_2c[0] = param_2;
                  break;
                case 7:
                  local_2c[0] = param_1;
LAB_0002947e:
                  ppiVar6 = local_2c;
                  iVar2 = 0;
                  break;
                case 8:
                  local_2c[0] = piVar5;
                  ppiVar6 = local_2c;
                  iVar2 = 0;
                  break;
                default:
                  ppiVar6 = local_2c;
                  iVar2 = 0;
                  local_2c[0] = param_1 + 0x21;
                }
                if (*ppiVar6 == (int *)0x0) {
                  param_2[3] = 0;
                  bVar4 = false;
                  goto LAB_00029188;
                }
                if (puVar15[2] - 9 < 2) {
                  pcVar13 = (code *)param_2[0x11];
                }
                else {
                  pcVar13 = (code *)param_2[0x10];
                }
                uVar9 = (*pcVar13)(param_2,puVar15,ppiVar6,iVar2,0);
              }
              param_2[3] = uVar9;
              if (uVar9 == 0) break;
              if ((uVar9 & 0xff) != 0xa2) {
                return uVar9;
              }
              param_2[3] = 0;
              bVar4 = false;
              goto LAB_00029188;
            }
            puVar15 = puVar15 + 9;
            pbVar12 = (byte *)*puVar15;
            if (pbVar12 == (byte *)0x0) goto LAB_000293fa;
            bVar7 = *pbVar12;
          } while( true );
        }
        goto LAB_00029184;
      }
      goto LAB_0002917a;
    }
    if (pbVar11 <= pbVar12 + 6) goto LAB_0002917a;
    if (pbVar12[1] != 0x44) {
      bVar4 = false;
    }
    if (!bVar4) goto LAB_0002917a;
LAB_0002927e:
    iVar2 = param_1[0x20];
    *param_2 = (int)pbVar14;
    iVar2 = FUN_00028230(param_2,auStack_30,local_2c,*(int *)(iVar2 + 0x30) != 0);
    if (iVar2 == 0) {
      return 3;
    }
    goto LAB_00029184;
  }
  if (pbVar11 == pbVar12 + 0xe) goto LAB_0002921c;
  if (pbVar11 <= pbVar12 + 0xe) goto LAB_0002917a;
  bVar7 = pbVar12[0xd];
  if ((byte)(bVar7 - 9) < 0x1d) {
    uVar8 = 0x1000001bU >> (uint)(byte)(bVar7 - 9) & 1;
    if ((bVar7 & 0xdf) == 0) {
      uVar8 = 1;
    }
    uVar9 = 0;
    if (uVar8 == 0) goto LAB_000293be;
  }
  else if ((bVar7 & 0xdf) != 0) {
    if ((byte)(bVar7 - 0x28) < 0x17) {
      uVar9 = 0x500083U >> (uint)(byte)(bVar7 - 0x28) & 1;
    }
    else {
      uVar9 = 0;
    }
LAB_000293be:
    if (((bVar7 & 0xdf) + 0xa5 & 0xfd) == 0) {
      uVar9 = 1;
    }
    if (uVar9 == 0) goto LAB_0002917a;
  }
LAB_0002921c:
  iVar2 = strncmp((char *)pbVar12,"FontDirectory",0xd);
  if (iVar2 != 0) goto LAB_0002917a;
  *param_2 = (int)(pbVar12 + 0xd);
  if (param_2[0x5d] << 0x1f < 0) {
    param_2[0x5d] = param_2[0x5d] | 2;
  }
LAB_00029188:
  (*(code *)param_2[7])(param_2);
  pbVar12 = (byte *)*param_2;
  if (pbVar11 <= pbVar12) goto LAB_000291dc;
  goto LAB_00029194;
LAB_000293fa:
  bVar4 = false;
  goto LAB_00029188;
}
