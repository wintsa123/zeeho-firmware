// 功能：内部函数：中止执行流程或报告断言失败；调用 malloc、__assert_fail、strncpy、free、strncmp，使用字符串 "str"，并访问全局量 LAB_00013730，根据条件分支处理。
// 名称：FUN_000136b0
// 地址：0x136b0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

char * FUN_000136b0(int *param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *__s1;
  uint uVar9;
  uint __n;
  char *pcVar10;
  char *__dest;
  bool bVar11;
  ulonglong uVar12;
  uint local_50;
  int iStack_4c;
  char *local_40;
  char *local_2c [2];

  if (param_1 == (int *)0x0) {
    local_40 = (char *)0x0;
  }
  else {
    piVar5 = param_1;
    if ((param_4 == (undefined4 *)0x0) || (param_1[3] != 0)) {
      iVar2 = 0;
    }
    else {
      uVar6 = (param_2 ^ 1) & 1;
      if (param_1[2] != 0) {
        uVar6 = 1;
      }
      if (uVar6 != 0) {
        *param_4 = 0;
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[1];
        }
        return (char *)*param_1;
      }
      iVar2 = 0;
    }
    do {
      if (*piVar5 == 0) break;
      piVar1 = piVar5 + 3;
      iVar2 = iVar2 + piVar5[1];
      piVar5 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
    local_40 = malloc(iVar2 + 1);
    if (local_40 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("str","xplist.c",0x385,"text_parts_get_content");
    }
    __dest = local_40;
    do {
      if ((char *)*param_1 == (char *)0x0) break;
      __n = param_1[1];
      uVar7 = 0;
      strncpy(__dest,(char *)*param_1,__n);
      __dest[__n] = '\0';
      uVar6 = param_2 & 1;
      if (param_1[2] != 0) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
LAB_00013730:
        __dest = __dest + __n;
      }
      else if (__n != 0) {
        if (__n == 1) goto LAB_00013730;
        do {
          if (__dest[uVar7] == '&') {
            __s1 = __dest + uVar7 + 1;
            if (__n <= uVar7) {
LAB_000139c2:
              free(local_40);
              return (char *)0x0;
            }
            pcVar10 = __s1;
            uVar6 = uVar7;
            do {
              uVar9 = uVar6;
              pcVar4 = pcVar10;
              uVar6 = uVar9 + 1;
              if (__n == uVar6) goto LAB_000139c2;
              pcVar10 = pcVar4 + 1;
            } while (*pcVar4 != ';');
            pcVar10 = __s1 + 1;
            if (pcVar4 < pcVar10) goto LAB_000139c2;
            iVar8 = uVar9 - uVar7;
            iVar2 = iVar8;
            if (((*__s1 == 'a') && (__s1[1] == 'm')) && (__s1[2] == 'p')) {
              iVar3 = iVar8 + 1;
            }
            else {
              iVar3 = strncmp(__s1,"apos",4);
              if (iVar3 == 0) {
                iVar3 = iVar8 + 1;
                __s1[-1] = '\'';
              }
              else {
                iVar3 = strncmp(__s1,"quot",4);
                if (iVar3 == 0) {
                  iVar3 = iVar8 + 1;
                  __s1[-1] = '\"';
                }
                else if ((*__s1 == 'l') && (__s1[1] == 't')) {
                  __s1[-1] = '<';
                  iVar3 = iVar8 + 1;
                }
                else if ((*__s1 == 'g') && (__s1[1] == 't')) {
                  __s1[-1] = '>';
                  iVar3 = iVar8 + 1;
                }
                else {
                  if ((*__s1 != '#') || (local_2c[0] = (char *)0x0, 8 < iVar8)) goto LAB_000139c2;
                  if ((__s1[1] & 0xdfU) == 0x58) {
                    if (iVar8 < 3) goto LAB_000139c2;
                    pcVar4 = __s1 + 2;
                    iVar3 = 0x10;
                  }
                  else {
                    if (iVar8 < 2) goto LAB_000139c2;
                    iVar3 = 10;
                    pcVar4 = pcVar10;
                  }
                  uVar12 = strtoull(pcVar4,local_2c,iVar3);
                  local_50 = (uint)uVar12;
                  uVar7 = local_50;
                  iStack_4c = (int)(uVar12 >> 0x20);
                  iVar3 = iStack_4c + -1 + (uint)(local_50 != 0);
                  bVar11 = iVar3 == 0;
                  if (iVar3 == 0) {
                    bVar11 = local_50 - 1 < 0x10ffff;
                  }
                  if ((!bVar11) || (iVar8 != (int)local_2c[0] - (int)__s1)) goto LAB_000139c2;
                  bVar11 = iStack_4c == 0;
                  if (iStack_4c == 0) {
                    bVar11 = local_50 < 0x10000;
                  }
                  local_50._0_1_ = (byte)uVar12;
                  if (bVar11) {
                    if (iStack_4c == 0 && uVar7 < 0x800) {
                      if (iStack_4c == 0 && uVar7 < 0x80) {
                        iVar3 = iVar8 + 1;
                        __s1[-1] = (byte)local_50;
                      }
                      else {
                        __s1[-1] = (char)(uVar7 >> 6) + -0x40;
                        *__s1 = ((byte)local_50 & 0x3f) + 0x80;
                        iVar2 = iVar8 + -1;
                        __s1 = pcVar10;
                        iVar3 = iVar8;
                      }
                    }
                    else {
                      *__s1 = ((byte)(uVar7 >> 6) & 0x3f) + 0x80;
                      __s1[1] = ((byte)local_50 & 0x3f) + 0x80;
                      iVar3 = iVar8 + -1;
                      __s1[-1] = (char)(uVar7 >> 0xc) + -0x20;
                      iVar2 = iVar8 + -2;
                      __s1 = __s1 + 2;
                    }
                  }
                  else {
                    *__s1 = ((byte)(uVar7 >> 0xc) & 0x3f) + 0x80;
                    __s1[1] = ((byte)(uVar7 >> 6) & 0x3f) + 0x80;
                    __s1[2] = ((byte)local_50 & 0x3f) + 0x80;
                    __s1[-1] = (char)(uVar7 >> 0x12) + -0x10;
                    iVar2 = iVar8 + -3;
                    __s1 = __s1 + 3;
                    iVar3 = iVar8 + -2;
                  }
                }
              }
            }
            memmove(__s1,__dest + uVar9 + 2,__n - uVar6);
            __n = __n - iVar3;
            uVar7 = uVar6 - iVar2;
            if (__n == 0) goto LAB_00013732;
          }
          else {
            uVar7 = uVar7 + 1;
          }
        } while (uVar7 < __n - 1);
        __dest = __dest + __n;
      }
LAB_00013732:
      param_1 = (int *)param_1[3];
    } while (param_1 != (int *)0x0);
    *__dest = '\0';
    if (param_3 != (int *)0x0) {
      *param_3 = (int)__dest - (int)local_40;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
  }
  return local_40;
}
