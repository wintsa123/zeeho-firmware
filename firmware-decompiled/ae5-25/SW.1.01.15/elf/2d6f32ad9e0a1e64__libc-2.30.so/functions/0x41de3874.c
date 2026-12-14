// 功能：实现 __merge_grp：复制、移动或整理数据；调用 strcmp、malloc、memcpy、strlen、free，操作全局量 LAB_41de3912，根据条件分支处理，包含循环遍历。
// 名称：__merge_grp
// 地址：0x41de3874
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
__merge_grp(undefined4 *param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,
           undefined4 param_6)

{
  int iVar1;
  void *__dest;
  size_t sVar2;
  undefined4 uVar3;
  int *piVar4;
  size_t __size;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *__s;
  void *pvVar9;

  if ((param_5[2] == param_1[2]) && (iVar1 = strcmp((char *)*param_5,(char *)*param_1), iVar1 == 0))
  {
    piVar4 = (int *)param_5[3];
    iVar6 = *(int *)(param_3 + -4);
    __s = (char *)*piVar4;
    iVar1 = 0;
    if (__s == (char *)0x0) {
      iVar1 = iVar6;
    }
    else {
      do {
        piVar4 = piVar4 + 1;
        iVar1 = iVar1 + 1;
      } while (*piVar4 != 0);
      iVar1 = iVar1 + iVar6;
    }
    __size = (iVar1 + 1) * 4;
    __dest = malloc(__size);
    if (__dest == (void *)0x0) {
      return 0xc;
    }
    uVar5 = ((param_3 - param_2) + iVar6 * -4) - 8;
    memcpy(__dest,(void *)param_1[3],iVar6 * 4);
    if (__s != (char *)0x0) {
      puVar7 = (undefined4 *)(iVar6 * 4 + (int)__dest);
      puVar8 = puVar7;
      do {
        sVar2 = strlen(__s);
        pvVar9 = (void *)(uVar5 + param_2);
        uVar5 = uVar5 + sVar2 + 1;
        if (param_4 < uVar5) goto LAB_41de3912;
        memcpy(pvVar9,__s,sVar2 + 1);
        iVar1 = param_5[3];
        *puVar8 = pvVar9;
        __s = *(char **)((int)(puVar8 + 1) + (iVar1 - (int)puVar7));
        puVar8 = puVar8 + 1;
      } while (__s != (char *)0x0);
    }
    pvVar9 = (void *)(param_2 + uVar5);
    *(undefined4 *)((int)__dest + (__size - 4)) = 0;
    if (((uint)pvVar9 & 3) != 0) {
      uVar5 = (uVar5 + 4) - ((uint)pvVar9 & 3);
      pvVar9 = (void *)(param_2 + uVar5);
    }
    param_1[3] = pvVar9;
    if (param_4 < uVar5 + __size) {
LAB_41de3912:
      free(__dest);
      return 0x22;
    }
    memcpy(pvVar9,__dest,__size);
    free(__dest);
  }
  uVar3 = __copy_grp(*param_1,param_1[1],param_1[2],param_1[3],param_4,param_5,param_6,0);
  return uVar3;
}
