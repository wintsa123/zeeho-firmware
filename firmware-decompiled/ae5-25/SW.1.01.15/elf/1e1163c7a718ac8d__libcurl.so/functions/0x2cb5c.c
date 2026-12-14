// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 time、strlen、memcpy、SBORROW4、curl_strequal，操作全局量 LAB_0002cc12、DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002cb5c
// 地址：0x2cb5c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002cb5c(int *param_1,char *param_2,int param_3)

{
  uint uVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  char *__s;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char *__dest;
  int iVar7;
  bool bVar8;
  char acStack_12d [265];

  if (param_1 != (int *)0x0) {
    uVar1 = time((time_t *)0x0);
    __n = strlen(param_2);
    uVar5 = __n - 1;
    if (uVar5 < 0x100) {
      __dest = acStack_12d + 1;
      memcpy(__dest,param_2,__n);
      piVar4 = (int *)*param_1;
      if (param_2[uVar5] == '.') {
        __n = uVar5;
      }
      __dest[__n] = '\0';
      if (piVar4 != (int *)0x0) {
        iVar6 = (int)uVar1 >> 0x1f;
        do {
          while( true ) {
            iVar7 = *piVar4;
            piVar4 = (int *)piVar4[2];
            iVar3 = *(int *)(iVar7 + 0x1c);
            bVar8 = uVar1 < *(uint *)(iVar7 + 0x18);
            if ((int)((iVar6 - iVar3) - (uint)bVar8) < 0 ==
                (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)bVar8))) break;
            if (param_3 == 0) {
LAB_0002cc12:
              iVar3 = curl_strequal(__dest,*(undefined4 *)(iVar7 + 0xc));
            }
            else {
              __s = *(char **)(iVar7 + 0xc);
              if (((*(char *)(iVar7 + 0x10) != '\0') && (sVar2 = strlen(__s), sVar2 < __n)) &&
                 (acStack_12d[__n - sVar2] == '.')) {
                iVar3 = curl_strnequal(__dest + (__n - sVar2),__s,sVar2);
                if (iVar3 != 0) {
                  return iVar7;
                }
                goto LAB_0002cc12;
              }
              iVar3 = curl_strequal(__dest);
            }
            if (iVar3 != 0) {
              return iVar7;
            }
            if (piVar4 == (int *)0x0) {
              return 0;
            }
          }
          FUN_00035148(param_1,iVar7,0);
          (*DAT_00075874)(*(undefined4 *)(iVar7 + 0xc));
          (*DAT_00075874)(iVar7);
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  return 0;
}
