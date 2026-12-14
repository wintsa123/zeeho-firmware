// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、strncpy、strncmp、free、strtoull，使用字符串 "amp"，并访问全局量 LAB_00015836，根据条件分支处理。
// 名称：FUN_0001558c
// 地址：0x1558c
// 组件：libplist.so
// 反编译器：Ghidra 12.2

char * FUN_0001558c(int *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  char *__ptr;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  char *__dest;
  char *pcVar12;
  char *__s1;
  size_t __n;
  bool bVar13;
  ulonglong uVar14;
  char *local_2c [2];

  if (param_1 == (int *)0x0) {
    __ptr = (char *)0x0;
  }
  else {
    piVar9 = param_1;
    if (param_4 == (undefined4 *)0x0) {
      iVar3 = 0;
    }
    else if (param_1[3] == 0) {
      if ((param_1[2] != 0) || (param_2 == 0)) {
        *param_4 = 0;
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[1];
        }
        return (char *)*param_1;
      }
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
    }
    do {
      if (*piVar9 == 0) break;
      piVar1 = piVar9 + 3;
      iVar3 = iVar3 + piVar9[1];
      piVar9 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
    __ptr = malloc(iVar3 + 1);
    __dest = __ptr;
    do {
      if ((char *)*param_1 == (char *)0x0) break;
      __n = param_1[1];
      strncpy(__dest,(char *)*param_1,__n);
      __dest[__n] = '\0';
      if ((param_1[2] == 0) && (param_2 != 0)) {
        uVar11 = 0;
        while ((__n != 0 && (uVar11 < __n - 1))) {
          uVar6 = uVar11 + 1;
          if (__dest[uVar11] == '&') {
            __s1 = __dest + uVar6;
            pcVar5 = __dest + uVar11;
            while( true ) {
              if (__n <= uVar11) goto LAB_00015836;
              if (*pcVar5 == ';') break;
              uVar11 = uVar11 + 1;
              pcVar5 = pcVar5 + 1;
            }
            pcVar12 = __s1 + 1;
            if (pcVar5 < pcVar12) goto LAB_00015836;
            iVar10 = uVar11 - uVar6;
            iVar4 = strncmp(__s1,"amp",3);
            iVar3 = param_2;
            if (iVar4 != 0) {
              iVar4 = strncmp(__s1,"apos",4);
              if (iVar4 == 0) {
                cVar8 = '\'';
              }
              else {
                iVar4 = strncmp(__s1,"quot",4);
                if (iVar4 == 0) {
                  cVar8 = '\"';
                }
                else {
                  iVar4 = strncmp(__s1,"lt",2);
                  if (iVar4 == 0) {
                    cVar8 = '<';
                  }
                  else {
                    iVar4 = strncmp(__s1,"gt",2);
                    if (iVar4 != 0) {
                      if ((*__s1 != '#') || (local_2c[0] = (char *)0x0, 8 < iVar10)) {
LAB_00015836:
                        free(__ptr);
                        return (char *)0x0;
                      }
                      if ((__s1[1] & 0xdfU) == 0x58) {
                        if (iVar10 < 3) goto LAB_00015836;
                        iVar4 = 0x10;
                        pcVar5 = __s1 + 2;
                      }
                      else {
                        if (iVar10 < 2) goto LAB_00015836;
                        iVar4 = 10;
                        pcVar5 = pcVar12;
                      }
                      uVar14 = strtoull(pcVar5,local_2c,iVar4);
                      iVar4 = (int)(uVar14 >> 0x20);
                      uVar6 = (uint)uVar14;
                      iVar7 = (int)(uVar14 - 1 >> 0x20);
                      bVar13 = iVar7 == 0;
                      if (iVar7 == 0) {
                        bVar13 = (uint)(uVar14 - 1) < 0x10ffff;
                      }
                      if ((!bVar13) || (iVar10 != (int)local_2c[0] - (int)__s1)) goto LAB_00015836;
                      bVar2 = (byte)uVar14;
                      if (iVar4 == 0 && uVar6 < 0x10000) {
                        if (iVar4 == 0 && uVar6 < 0x800) {
                          if (iVar4 == 0 && uVar6 < 0x80) {
                            __s1[-1] = bVar2;
                          }
                          else {
                            __s1[-1] = (char)(uVar6 >> 6) + -0x40;
                            *__s1 = (bVar2 & 0x3f) + 0x80;
                            iVar3 = 2;
                            __s1 = pcVar12;
                          }
                        }
                        else {
                          __s1[-1] = (char)(uVar6 >> 0xc) + -0x20;
                          *__s1 = ((byte)(uVar6 >> 6) & 0x3f) + 0x80;
                          __s1[1] = (bVar2 & 0x3f) + 0x80;
                          iVar3 = 3;
                          __s1 = __s1 + 2;
                        }
                      }
                      else {
                        __s1[-1] = (char)(uVar6 >> 0x12) + -0x10;
                        *__s1 = ((byte)(uVar6 >> 0xc) & 0x3f) + 0x80;
                        __s1[1] = ((byte)(uVar6 >> 6) & 0x3f) + 0x80;
                        __s1[2] = (bVar2 & 0x3f) + 0x80;
                        iVar3 = 4;
                        __s1 = __s1 + 3;
                      }
                      goto LAB_00015764;
                    }
                    cVar8 = '>';
                  }
                }
              }
              __s1[-1] = cVar8;
            }
LAB_00015764:
            memmove(__s1,__dest + uVar11 + 1,__n - uVar11);
            uVar6 = uVar11 - ((iVar10 + 1) - iVar3);
            __n = __n - ((iVar10 + 2) - iVar3);
          }
          uVar11 = uVar6;
        }
      }
      param_1 = (int *)param_1[3];
      __dest = __dest + __n;
    } while (param_1 != (int *)0x0);
    *__dest = '\0';
    if (param_3 != (int *)0x0) {
      *param_3 = (int)__dest - (int)__ptr;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
  }
  return __ptr;
}
