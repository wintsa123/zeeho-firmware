// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen64、FUN_00020ca4、fclose、curl_strequal、FUN_000465f4，使用字符串 "macdef"，并访问全局量 LAB_0003be0e，按多分支选择处理路径。
// 名称：FUN_0003bd9c
// 地址：0x3bd9c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003bd9c(undefined4 param_1,int *param_2,int *param_3,char *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  FILE *__stream;
  int iVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  char *pcVar17;
  byte local_1028 [4100];

  pcVar15 = (char *)*param_2;
  pcVar17 = (char *)*param_3;
  if (pcVar15 == (char *)0x0) {
    bVar5 = false;
  }
  else if (*pcVar15 == '\0') {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  __stream = fopen64(param_4,"r");
  if (__stream == (FILE *)0x0) {
    return 1;
  }
  iVar16 = 1;
  iVar14 = 0;
  bVar2 = true;
  bVar4 = false;
  bVar1 = false;
  bVar6 = false;
  bVar7 = false;
LAB_0003be0e:
  do {
    iVar8 = FUN_00020ca4(local_1028,0x1000,__stream);
    if (iVar8 == 0) {
LAB_0003bf7e:
      if (iVar16 == 0) {
        if (bVar7) {
          if (*param_2 != 0) {
            (*DAT_00075874)();
          }
          *param_2 = (int)pcVar15;
        }
        if (bVar6) {
          if (*param_3 != 0) {
            (*DAT_00075874)();
          }
          *param_3 = (int)pcVar17;
        }
      }
      else {
LAB_0003bf44:
        if (bVar7) {
          (*DAT_00075874)(pcVar15);
        }
LAB_0003bf54:
        if (bVar6) {
          (*DAT_00075874)(pcVar17);
        }
      }
LAB_0003bf64:
      fclose(__stream);
      return iVar16;
    }
    if (iVar14 != 3) goto LAB_0003be32;
  } while (local_1028[0] != 0xd && local_1028[0] != 10);
  iVar14 = 0;
LAB_0003be32:
  pbVar13 = local_1028;
  bVar10 = local_1028[0];
LAB_0003be34:
  while (bVar10 == 9 || bVar10 == 0x20) {
    pbVar13 = pbVar13 + 1;
    bVar10 = *pbVar13;
  }
  if (bVar10 != 0x23 && bVar10 != 0) {
    if (bVar10 != 0x22) {
      uVar11 = (uint)*pbVar13;
      pbVar12 = pbVar13;
      if (uVar11 != 0x20 && uVar11 != 9) {
        do {
          if (uVar11 - 10 < 4) break;
          pbVar12 = pbVar12 + 1;
          uVar11 = (uint)*pbVar12;
        } while (uVar11 != 0x20 && uVar11 != 9);
      }
      *pbVar12 = 0;
      goto LAB_0003be72;
    }
    bVar10 = pbVar13[1];
    pbVar12 = pbVar13 + 1;
    pbVar9 = pbVar13;
    if (bVar10 != 0) {
      do {
        if (bVar10 == 0x5c) {
          bVar10 = pbVar12[1];
          if (bVar10 == 0) break;
          if (bVar10 == 0x72) {
            bVar10 = 0xd;
            pbVar12 = pbVar12 + 1;
            goto LAB_0003bf02;
          }
          if (bVar10 == 0x74) {
            bVar10 = 9;
            pbVar12 = pbVar12 + 1;
            goto LAB_0003bf02;
          }
          if (bVar10 == 0x6e) {
            bVar10 = 10;
          }
          *pbVar9 = bVar10;
          bVar10 = pbVar12[2];
          pbVar12 = pbVar12 + 2;
        }
        else {
          if (bVar10 == 0x22) goto LAB_0003bfee;
LAB_0003bf02:
          *pbVar9 = bVar10;
          bVar10 = pbVar12[1];
          pbVar12 = pbVar12 + 1;
        }
        pbVar9 = pbVar9 + 1;
        if (bVar10 == 0) break;
      } while( true );
    }
    iVar16 = -1;
    *pbVar9 = 0;
    goto LAB_0003bf44;
  }
  goto LAB_0003be0e;
LAB_0003bfee:
  pbVar12 = pbVar12 + 1;
  *pbVar9 = 0;
LAB_0003be72:
  if (((pcVar15 != (char *)0x0) && (*pcVar15 != '\0' && pcVar17 != (char *)0x0)) &&
     (*pcVar17 != '\0')) goto LAB_0003bf7e;
  bVar3 = bVar4;
  switch(iVar14) {
  case 0:
    iVar8 = curl_strequal("macdef",pbVar13);
    if (iVar8 == 0) {
      iVar8 = curl_strequal("machine",pbVar13);
      if (iVar8 == 0) {
        iVar8 = curl_strequal("default",pbVar13);
        if (iVar8 != 0) {
          iVar16 = 0;
          iVar14 = 2;
        }
      }
      else {
        iVar14 = 1;
      }
    }
    else {
      iVar14 = 3;
    }
    break;
  case 1:
    iVar14 = curl_strequal(param_1,pbVar13);
    if (iVar14 == 0) {
      iVar14 = 0;
    }
    else {
      iVar14 = 2;
      iVar16 = 0;
    }
    break;
  case 2:
    if (bVar1) {
      if (bVar5) {
        iVar8 = FUN_000465f4(pcVar15,pbVar13);
        bVar2 = iVar8 == 0;
        bVar1 = false;
      }
      else if ((pcVar15 == (char *)0x0) || (iVar8 = FUN_000465f4(pcVar15,pbVar13), iVar8 != 0)) {
        if (bVar7) {
          (*DAT_00075874)(pcVar15);
        }
        pcVar15 = (char *)(*DAT_0007587c)(pbVar13);
        if (pcVar15 == (char *)0x0) {
          iVar16 = -1;
          goto LAB_0003bf54;
        }
        bVar7 = true;
        bVar1 = false;
      }
      else {
        bVar1 = false;
      }
    }
    else if (bVar4) {
      bVar4 = (bool)(bVar5 ^ 1);
      if (bVar2) {
        bVar4 = true;
      }
      bVar3 = bVar1;
      if (bVar4) {
        if ((pcVar17 == (char *)0x0) || (iVar8 = FUN_000465f4(pcVar17,pbVar13), iVar8 != 0)) {
          if (bVar6) {
            (*DAT_00075874)(pcVar17);
          }
          pcVar17 = (char *)(*DAT_0007587c)(pbVar13);
          if (pcVar17 == (char *)0x0) {
            iVar16 = -1;
            if (bVar7) {
              iVar16 = -1;
              (*DAT_00075874)(pcVar15);
            }
            goto LAB_0003bf64;
          }
          bVar3 = false;
          bVar6 = bVar4;
        }
        else {
        }
      }
      else {
        bVar2 = bVar1;
      }
    }
    else {
      iVar8 = curl_strequal("login",pbVar13);
      if (iVar8 == 0) {
        iVar8 = curl_strequal("password",pbVar13);
        if (iVar8 == 0) {
          iVar8 = curl_strequal("machine",pbVar13);
          if (iVar8 != 0) {
            bVar2 = false;
            iVar14 = 1;
          }
        }
        else {
          bVar3 = true;
          bVar1 = bVar4;
        }
      }
      else {
        bVar1 = true;
      }
    }
    break;
  case 3:
    if (*pbVar13 == 0) {
      iVar14 = 0;
    }
  }
  bVar10 = pbVar12[1];
  pbVar13 = pbVar12 + 1;
  bVar4 = bVar3;
  goto LAB_0003be34;
}
