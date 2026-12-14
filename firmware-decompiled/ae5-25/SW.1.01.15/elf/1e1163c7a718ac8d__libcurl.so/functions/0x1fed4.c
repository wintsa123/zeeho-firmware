// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ef58、FUN_0001ec04、FUN_0002c138、strlen、FUN_0001ed50，使用字符串 "Included max number of cookies (%zu) in reque…"，并访问全局量 LAB_0001ffb6，根据条件分支处理。
// 名称：FUN_0001fed4
// 地址：0x1fed4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * FUN_0001fed4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5
                  )

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  char *__s;
  char *pcVar7;
  size_t sVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint local_48;
  char *local_2c [2];

  iVar4 = FUN_0001ef58(param_3);
  if ((param_2 != 0) && (*(int *)(param_2 + iVar4 * 4) != 0)) {
    FUN_0001ec04(param_2);
    iVar5 = FUN_0002c138(param_3);
    piVar12 = *(int **)(param_2 + iVar4 * 4);
    if (piVar12 != (int *)0x0) {
      local_48 = 0;
      piVar14 = (int *)0x0;
LAB_0001ffb6:
      do {
        if (param_5 == '\0' && *(char *)((int)piVar12 + 0x2d) == '\x01') goto LAB_0001ffae;
        pcVar13 = (char *)piVar12[5];
        if (pcVar13 != (char *)0x0) {
          if (((char)piVar12[0xb] != '\0') && (iVar5 == 0)) {
            sVar6 = strlen(pcVar13);
            iVar4 = FUN_0001ed50(pcVar13,sVar6,param_3);
            if (iVar4 != 0) goto LAB_0001ffe2;
            if ((char)piVar12[0xb] != '\0') goto LAB_0001ffae;
            pcVar13 = (char *)piVar12[5];
          }
          iVar4 = curl_strequal(param_3,pcVar13);
          if (iVar4 == 0) goto LAB_0001ffae;
        }
LAB_0001ffe2:
        pcVar13 = (char *)piVar12[4];
        if (pcVar13 == (char *)0x0) {
LAB_0001ffe8:
          piVar9 = (int *)(*DAT_00075880)(0x38,1);
          if (piVar9 == (int *)0x0) goto joined_r0x00020190;
          if (piVar12[8] != 0) {
            iVar4 = (*DAT_0007587c)();
            piVar9[8] = iVar4;
            if (iVar4 != 0) goto LAB_00020010;
LAB_000201a8:
            FUN_0001eba0(piVar9);
            goto joined_r0x00020190;
          }
LAB_00020010:
          if (piVar12[5] != 0) {
            iVar4 = (*DAT_0007587c)();
            piVar9[5] = iVar4;
            if (iVar4 == 0) goto LAB_000201a8;
          }
          if (piVar12[3] != 0) {
            iVar4 = (*DAT_0007587c)();
            piVar9[3] = iVar4;
            if (iVar4 == 0) goto LAB_000201a8;
          }
          if (piVar12[4] != 0) {
            iVar4 = (*DAT_0007587c)();
            piVar9[4] = iVar4;
            if (iVar4 == 0) goto LAB_000201a8;
          }
          if (piVar12[1] != 0) {
            iVar4 = (*DAT_0007587c)();
            piVar9[1] = iVar4;
            if (iVar4 == 0) goto LAB_000201a8;
          }
          if (piVar12[2] != 0) {
            iVar4 = (*DAT_0007587c)();
            piVar9[2] = iVar4;
            if (iVar4 == 0) goto LAB_000201a8;
          }
          if (piVar12[10] != 0) {
            iVar4 = (*DAT_0007587c)();
            piVar9[10] = iVar4;
            if (iVar4 == 0) goto LAB_000201a8;
          }
          if (piVar12[9] != 0) {
            iVar4 = (*DAT_0007587c)();
            piVar9[9] = iVar4;
            if (iVar4 == 0) goto LAB_000201a8;
          }
          iVar10 = piVar12[7];
          iVar4 = piVar12[0xb];
          uVar15 = local_48 + 1;
          uVar1 = *(undefined1 *)((int)piVar12 + 0x2d);
          piVar9[6] = piVar12[6];
          piVar9[7] = iVar10;
          uVar2 = *(undefined1 *)((int)piVar12 + 0x2e);
          *(char *)(piVar9 + 0xb) = (char)iVar4;
          uVar3 = *(undefined1 *)((int)piVar12 + 0x2f);
          *(undefined1 *)((int)piVar9 + 0x2d) = uVar1;
          iVar4 = piVar12[0xc];
          *(undefined1 *)((int)piVar9 + 0x2e) = uVar2;
          *(undefined1 *)((int)piVar9 + 0x2f) = uVar3;
          piVar9[0xc] = iVar4;
          *piVar9 = (int)piVar14;
          if (0x95 < uVar15) {
            FUN_00020e30(param_1,"Included max number of cookies (%zu) in request!",uVar15);
            piVar12 = (int *)(*DAT_00075870)(uVar15 * 4);
            if (piVar12 == (int *)0x0) goto LAB_00020192;
            uVar16 = local_48;
            local_48 = uVar15;
            goto LAB_00020106;
          }
          piVar12 = (int *)*piVar12;
          piVar14 = piVar9;
          local_48 = uVar15;
          if (piVar12 == (int *)0x0) break;
          goto LAB_0001ffb6;
        }
        local_2c[0] = (char *)0x0;
        sVar6 = strlen(pcVar13);
        if (sVar6 == 1) goto LAB_0001ffe8;
        __s = (char *)(*DAT_0007587c)(param_4);
        local_2c[0] = __s;
        if (__s != (char *)0x0) {
          pcVar7 = strchr(__s,0x3f);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
            __s = local_2c[0];
          }
          if (*__s != '/') {
            FUN_0001ed90(local_2c,&DAT_00063248,1);
            __s = local_2c[0];
            if (local_2c[0] == (char *)0x0) goto LAB_0001ffae;
          }
          sVar8 = strlen(__s);
          if (((sVar6 <= sVar8) && (iVar4 = strncmp(pcVar13,__s,sVar6), iVar4 == 0)) &&
             ((sVar6 == sVar8 || (__s[sVar6] == '/')))) {
            (*DAT_00075874)(__s);
            goto LAB_0001ffe8;
          }
          (*DAT_00075874)(__s);
        }
LAB_0001ffae:
        piVar12 = (int *)*piVar12;
        piVar9 = piVar14;
      } while (piVar12 != (int *)0x0);
      if (local_48 == 0) {
        return piVar9;
      }
      piVar12 = (int *)(*DAT_00075870)(local_48 << 2);
      piVar14 = piVar9;
      if (piVar12 != (int *)0x0) {
        uVar16 = local_48 - 1;
        if (piVar9 != (int *)0x0) {
LAB_00020106:
          piVar14 = piVar12 + -1;
          do {
            piVar14 = piVar14 + 1;
            *piVar14 = (int)piVar9;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        qsort(piVar12,local_48,4,FUN_0001ecb8 + 1);
        piVar14 = (int *)*piVar12;
        if (uVar16 != 0) {
          piVar11 = piVar14;
          piVar9 = piVar12;
          while( true ) {
            piVar9 = piVar9 + 1;
            *piVar11 = *piVar9;
            if (piVar9 == piVar12 + uVar16) break;
            piVar11 = (int *)*piVar9;
          }
        }
        *(undefined4 *)piVar12[local_48 + 0x3fffffff] = 0;
        (*DAT_00075874)(piVar12);
        return piVar14;
      }
joined_r0x00020190:
      while (piVar9 = piVar14, piVar9 != (int *)0x0) {
LAB_00020192:
        piVar14 = (int *)*piVar9;
        FUN_0001eba0(piVar9);
      }
    }
  }
  return (int *)0x0;
}
