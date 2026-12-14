// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN_00023bac、curl_strnequal、FUN_00051e60、FUN_00023c48，使用字符串 "Host:"，并访问全局量 LAB_0002e856，根据条件分支处理。
// 名称：FUN_0002e828
// 地址：0x2e828
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002e828(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  uint uVar7;
  char *__s;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  bool bVar12;
  int local_3c;
  int aiStack_30 [3];

  iVar9 = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    if ((*(byte *)(iVar9 + 0x1b0) & 9) == 1) {
      piVar8 = *(int **)(param_1 + 0x200);
      if ((int)((uint)*(byte *)(param_1 + 0x673) << 0x1d) < 0) {
        local_3c = 2;
        aiStack_30[1] = *(undefined4 *)(param_1 + 0x45c);
      }
      else {
        local_3c = 1;
      }
      goto LAB_0002e856;
    }
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x673) << 0x1d) < 0) {
    piVar8 = *(int **)(param_1 + 0x45c);
    local_3c = 1;
    goto LAB_0002e856;
  }
  piVar8 = *(int **)(param_1 + 0x200);
  local_3c = 1;
LAB_0002e856:
  iVar10 = 0;
  do {
    while (piVar8 == (int *)0x0) {
      iVar10 = iVar10 + 1;
      if (local_3c == iVar10) {
        return 0;
      }
      piVar8 = (int *)aiStack_30[iVar10];
    }
    __s = (char *)*piVar8;
    pcVar2 = strchr(__s,0x3a);
    if (pcVar2 != (char *)0x0) goto LAB_0002e882;
    pcVar2 = strchr(__s,0x3b);
    if (pcVar2 != (char *)0x0) {
      uVar7 = (uint)(byte)pcVar2[1];
      pcVar11 = pcVar2;
      if (uVar7 == 0) {
        pcVar6 = pcVar2;
        if (*pcVar2 != ';') goto LAB_0002e882;
LAB_0002e9b0:
        pcVar11 = (char *)(*DAT_0007587c)(__s);
        if (pcVar11 == (char *)0x0) {
          FUN_00023bac(param_3);
          return 0x1b;
        }
        pcVar11[(int)pcVar6 - *piVar8] = ':';
        __s = (char *)*piVar8;
        pcVar2 = pcVar11 + ((int)pcVar6 - (int)__s);
      }
      else {
        do {
          pcVar6 = pcVar11 + 1;
          bVar12 = 0x1f < uVar7;
          if (uVar7 != 0x20) {
            bVar12 = 3 < uVar7 - 9;
          }
          if (bVar12 && (uVar7 != 0x20 && uVar7 - 9 != 4)) goto LAB_0002e88a;
          uVar7 = (uint)(byte)pcVar11[2];
          pcVar11 = pcVar6;
        } while (uVar7 != 0);
        if (*pcVar6 == ';') goto LAB_0002e9b0;
LAB_0002e882:
        pcVar11 = (char *)0x0;
      }
      if (__s != pcVar2) {
        pbVar3 = (byte *)(pcVar2 + 1);
        bVar1 = pcVar2[1];
        while (uVar7 = (uint)bVar1, uVar7 != 0) {
          bVar12 = 0x1f < uVar7;
          if (uVar7 != 0x20) {
            bVar12 = 3 < uVar7 - 9;
          }
          if (bVar12 && (uVar7 != 0x20 && uVar7 - 9 != 4)) {
            if (pcVar11 != (char *)0x0) {
              __s = pcVar11;
            }
            goto LAB_0002e8c0;
          }
          pbVar3 = pbVar3 + 1;
          bVar1 = *pbVar3;
        }
        __s = pcVar11;
        if (pcVar11 != (char *)0x0) {
LAB_0002e8c0:
          if ((*(int *)(param_1 + 0xb74) == 0) ||
             (iVar4 = curl_strnequal(__s,"Host:",5), iVar4 == 0)) {
            cVar5 = *(char *)(param_1 + 0xb96);
            if (cVar5 == '\x02') {
              iVar4 = curl_strnequal(__s,"Content-Type:",0xd);
              if (iVar4 != 0) goto LAB_0002e9e8;
              cVar5 = *(char *)(param_1 + 0xb96);
            }
            if ((((((cVar5 != '\x03') ||
                   (iVar4 = curl_strnequal(__s,"Content-Type:",0xd), iVar4 == 0)) &&
                  ((-1 < (int)((uint)*(byte *)(iVar9 + 0x1b2) << 0x1f) ||
                   (iVar4 = curl_strnequal(__s,"Content-Length:",0xf), iVar4 == 0)))) &&
                 ((*(int *)(param_1 + 0xb80) == 0 ||
                  (iVar4 = curl_strnequal(__s,"Connection:",0xb), iVar4 == 0)))) &&
                ((*(byte *)(iVar9 + 0x315) < 0x14 ||
                 (iVar4 = curl_strnequal(__s,"Transfer-Encoding:",0x12), iVar4 == 0)))) &&
               (((iVar4 = curl_strnequal(__s,"Authorization:",0xe), iVar4 == 0 &&
                 (iVar4 = curl_strnequal(__s,"Cookie:",7), iVar4 == 0)) ||
                (iVar4 = FUN_00051e60(param_1), iVar4 != 0)))) {
              iVar4 = FUN_00023c48(param_3,"%s\r\n",__s);
              if (pcVar11 != (char *)0x0) {
                (*DAT_00075874)(pcVar11);
              }
              if (iVar4 != 0) {
                return iVar4;
              }
              goto LAB_0002e88a;
            }
          }
LAB_0002e9e8:
          if (pcVar11 != (char *)0x0) {
            (*DAT_00075874)(pcVar11);
          }
        }
      }
    }
LAB_0002e88a:
    piVar8 = (int *)piVar8[1];
  } while( true );
}
