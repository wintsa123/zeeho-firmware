// 功能：实现 __copy_grp：复制、移动或整理数据；调用 strlen、memcpy、malloc、free，操作全局量 LAB_41de37ee，根据条件分支处理，包含循环遍历。
// 名称：__copy_grp
// 地址：0x41de3728
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
__copy_grp(char *param_1,char *param_2,undefined4 param_3,int *param_4,uint param_5,
          undefined4 *param_6,void *param_7,int *param_8)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 *__src;
  undefined4 *puVar3;
  char *__s;
  int *piVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  param_6[2] = param_3;
  sVar1 = strlen(param_1);
  sVar1 = sVar1 + 1;
  if (sVar1 <= param_5) {
    memcpy(param_7,param_1,sVar1);
    *param_6 = param_7;
    sVar2 = strlen(param_2);
    uVar9 = sVar1 + sVar2 + 1;
    if (uVar9 <= param_5) {
      memcpy((void *)(sVar1 + (int)param_7),param_2,sVar2 + 1);
      param_6[1] = (void *)(sVar1 + (int)param_7);
      __s = (char *)*param_4;
      if (__s == (char *)0x0) {
        puVar3 = malloc(4);
        if (puVar3 == (undefined4 *)0x0) {
          return 0xc;
        }
        sVar1 = 4;
        iVar8 = 0;
        __src = puVar3;
      }
      else {
        piVar4 = param_4;
        iVar8 = 0;
        do {
          iVar7 = iVar8;
          piVar4 = piVar4 + 1;
          iVar8 = iVar7 + 1;
        } while (*piVar4 != 0);
        sVar1 = (iVar7 + 2) * 4;
        __src = malloc(sVar1);
        if (__src == (undefined4 *)0x0) {
          return 0xc;
        }
        puVar5 = __src + -1;
        do {
          sVar2 = strlen(__s);
          pvVar6 = (void *)(uVar9 + (int)param_7);
          uVar9 = uVar9 + sVar2 + 1;
          if (param_5 < uVar9) goto LAB_41de37ee;
          memcpy(pvVar6,__s,sVar2 + 1);
          param_4 = param_4 + 1;
          __s = (char *)*param_4;
          puVar3 = puVar5 + 2;
          puVar5[1] = pvVar6;
          puVar5 = puVar5 + 1;
        } while (__s != (char *)0x0);
      }
      pvVar6 = (void *)((int)param_7 + uVar9);
      *puVar3 = 0;
      if (((uint)pvVar6 & 3) != 0) {
        uVar9 = (uVar9 + 4) - ((uint)pvVar6 & 3);
        pvVar6 = (void *)((int)param_7 + uVar9);
      }
      uVar9 = uVar9 + sVar1;
      param_6[3] = pvVar6;
      if (param_5 < uVar9) {
LAB_41de37ee:
        free(__src);
      }
      else {
        memcpy(pvVar6,__src,sVar1);
        free(__src);
        if (uVar9 + 4 <= param_5) {
          *(int *)((int)param_7 + uVar9) = iVar8;
          if (param_8 == (int *)0x0) {
            return 0;
          }
          *param_8 = uVar9 + 4 + (int)param_7;
          return 0;
        }
      }
    }
  }
  return 0x22;
}
