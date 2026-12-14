// 功能：实现 blkid_get_dev：查询、读取或获取所需数据；调用 strcmp、FUN_00029a24、free、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_00016ed2，根据条件分支处理。
// 名称：blkid_get_dev
// 地址：0x16ea0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int * blkid_get_dev(int *param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  int iVar2;
  char *__s1;
  char *pcVar3;
  __pid_t _Var4;
  char *__s2;
  undefined4 *puVar5;
  char *__s2_00;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;

  if (param_2 == (char *)0x0 || param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  for (piVar7 = (int *)*param_1; piVar7 != param_1; piVar7 = (int *)*piVar7) {
    iVar2 = strcmp((char *)piVar7[5],param_2);
    if (iVar2 == 0) {
      pcVar3 = (char *)0x0;
      goto LAB_00016ed2;
    }
  }
  pcVar3 = (char *)FUN_00029a24(param_2);
  if (pcVar3 != (char *)0x0) {
    iVar2 = strcmp(pcVar3,param_2);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      free(pcVar3);
      pcVar3 = (char *)0x0;
    }
    else {
      if (DAT_0004f5b4 << 0x1a < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","DEVNAME");
        FUN_00016e68("search canonical %s",pcVar3);
      }
      for (piVar7 = (int *)*param_1; piVar7 != param_1; piVar7 = (int *)*piVar7) {
        iVar2 = strcmp((char *)piVar7[5],pcVar3);
        if (iVar2 == 0) {
          free((void *)piVar7[6]);
          pcVar10 = strdup(param_2);
          piVar7[6] = (int)pcVar10;
          goto LAB_00016ed2;
        }
      }
    }
  }
  if ((param_3 & 1) == 0) {
    piVar7 = (int *)0x0;
    if ((param_3 & 2) != 0) {
LAB_00016ef2:
      piVar7 = (int *)blkid_verify(param_1,piVar7);
      if (piVar7 == (int *)0x0) goto LAB_00016ee4;
      if (piVar7[0xe] << 0x1f < 0) {
        piVar8 = (int *)*param_1;
        piVar9 = (int *)*piVar8;
        if (piVar8 != param_1) {
          do {
            if ((((piVar8[0xe] << 0x1f < 0) || ((char *)piVar7[7] == (char *)0x0)) ||
                ((char *)piVar8[7] == (char *)0x0)) ||
               (iVar2 = strcmp((char *)piVar7[7],(char *)piVar8[7]), iVar2 != 0)) goto LAB_00016f84;
            pcVar10 = (char *)piVar7[0xf];
            if (pcVar10 == (char *)0x0) {
              __s1 = (char *)piVar7[0x10];
              if (__s1 == (char *)0x0) {
                if (piVar8[0xf] == 0) {
LAB_00017078:
                  if (piVar8[0x10] == 0) goto LAB_00016f72;
                }
              }
              else {
                __s2_00 = (char *)piVar8[0x10];
                if (__s2_00 != (char *)0x0) {
LAB_00016f58:
                  iVar2 = strcmp(__s1,__s2_00);
                  if (iVar2 != 0) goto LAB_00016f84;
                  if (pcVar10 != (char *)0x0) {
                    __s2 = (char *)piVar8[0xf];
                    goto LAB_00016f6e;
                  }
                }
                if (piVar8[0xf] == 0) {
LAB_00016f70:
                  if (__s2_00 != (char *)0x0) {
LAB_00016f72:
                    iVar2 = blkid_verify(param_1,piVar8);
                    if ((iVar2 != 0) && (-1 < *(int *)(iVar2 + 0x38) << 0x1f)) {
                      FUN_00016b9c();
                    }
                  }
                }
              }
            }
            else {
              __s2 = (char *)piVar8[0xf];
              if (__s2 == (char *)0x0) {
                __s1 = (char *)piVar7[0x10];
                if (__s1 != (char *)0x0) goto LAB_00016f52;
              }
              else {
                iVar2 = strcmp(pcVar10,__s2);
                if (iVar2 == 0) {
                  __s1 = (char *)piVar7[0x10];
                  if (__s1 == (char *)0x0) goto LAB_00017078;
LAB_00016f52:
                  __s2_00 = (char *)piVar8[0x10];
                  if (__s2_00 != (char *)0x0) goto LAB_00016f58;
LAB_00016f6e:
                  if (__s2 != (char *)0x0) goto LAB_00016f70;
                }
              }
            }
LAB_00016f84:
            if (param_1 == piVar9) break;
            piVar8 = piVar9;
            piVar9 = (int *)*piVar9;
          } while( true );
        }
      }
LAB_00016ed8:
      pFVar1 = stderr;
      if (DAT_0004f5b4 << 0x1a < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","DEVNAME");
        FUN_00016e68("%s requested, found %s in cache",param_2,piVar7[5]);
      }
      goto LAB_00016ee4;
    }
  }
  else {
    iVar2 = access(param_2,0);
    if (-1 < iVar2) {
      piVar7 = (int *)FUN_00016b24();
      if (piVar7 == (int *)0x0) goto LAB_00016ee4;
      piVar7[0xc] = -0x80000000;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = strdup(param_2);
        piVar7[5] = (int)pcVar3;
      }
      else {
        piVar7[5] = (int)pcVar3;
        pcVar3 = strdup(param_2);
        piVar7[6] = (int)pcVar3;
      }
      puVar5 = (undefined4 *)param_1[1];
      pcVar3 = (char *)0x0;
      uVar6 = param_1[6];
      piVar7[4] = (int)param_1;
      param_1[1] = (int)piVar7;
      *piVar7 = (int)param_1;
      piVar7[1] = (int)puVar5;
      *puVar5 = piVar7;
      param_1[6] = uVar6 | 4;
LAB_00016ed2:
      if ((param_3 & 2) != 0) goto LAB_00016ef2;
      goto LAB_00016ed8;
    }
  }
  piVar7 = (int *)0x0;
LAB_00016ee4:
  free(pcVar3);
  return piVar7;
}
