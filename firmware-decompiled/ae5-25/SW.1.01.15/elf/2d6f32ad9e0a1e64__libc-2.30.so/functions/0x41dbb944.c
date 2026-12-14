// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、wmemcpy、free、wmemset、_IO_wsetb，操作全局量 LAB_41dbba30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbb944
// 地址：0x41dbb944
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dbb944(uint *param_1,int param_2)

{
  wchar_t *__s1;
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  wchar_t *__s2;
  int iVar7;
  uint uVar8;
  bool bVar9;

  uVar1 = *param_1;
  piVar4 = (int *)(uVar1 << 0x1c);
  if ((int)piVar4 < 0) {
    iVar7 = 0;
    if (param_2 != -1) {
      iVar7 = -1;
    }
    return iVar7;
  }
  bVar9 = (uVar1 & 0xc00) == 0x400;
  puVar3 = (uint *)param_1[0x17];
  if (bVar9) {
    *param_1 = uVar1 | 0x800;
    piVar4 = (int *)*puVar3;
    uVar1 = puVar3[1];
  }
  __s2 = (wchar_t *)puVar3[6];
  uVar6 = puVar3[7];
  if (bVar9) {
    *puVar3 = uVar1;
  }
  else {
    piVar4 = (int *)puVar3[4];
  }
  uVar1 = (int)(uVar6 - (int)__s2) >> 2;
  if (bVar9) {
    puVar3[4] = (uint)piVar4;
  }
  uVar8 = uVar1;
  if (param_2 == -1) {
    uVar8 = uVar1 + 1;
  }
  if ((uint)((int)((int)piVar4 - puVar3[3]) >> 2) < uVar8) {
    piVar2 = (int *)puVar3[1];
LAB_41dbba30:
    piVar5 = piVar4;
    if (param_2 != -1) {
      piVar5 = piVar4 + 1;
      puVar3[4] = (uint)piVar5;
      *piVar4 = param_2;
    }
    if (piVar2 < piVar5) {
      puVar3[1] = (uint)piVar5;
    }
    return param_2;
  }
  if (-1 < (int)(param_1[0xf] << 0x1c)) {
    iVar7 = uVar1 + 0x32;
    uVar8 = iVar7 * 2;
    bVar9 = uVar8 <= uVar1;
    if (uVar1 <= uVar8) {
      bVar9 = 0x3fffffff < uVar8;
    }
    if ((!bVar9) && (__s1 = malloc(iVar7 * 8), __s1 != (wchar_t *)0x0)) {
      if (__s2 != (wchar_t *)0x0) {
        wmemcpy(__s1,__s2,uVar1);
        free(__s2);
        *(uint *)(param_1[0x17] + 0x18) = (uint)bVar9;
      }
      wmemset((wchar_t *)((int)__s1 + (uVar6 - (int)__s2)),L'\0',uVar8 - uVar1);
      _IO_wsetb(param_1,__s1,__s1 + iVar7 * 2,1);
      puVar3 = (uint *)param_1[0x17];
      puVar3[3] = (uint)__s1;
      piVar2 = (int *)((puVar3[1] - (int)__s2) + (int)__s1);
      puVar3[2] = (int)__s1 + (puVar3[2] - (int)__s2);
      piVar4 = (int *)((int)__s1 + (puVar3[4] - (int)__s2));
      puVar3[5] = puVar3[7];
      *puVar3 = (*puVar3 - (int)__s2) + (int)__s1;
      puVar3[1] = (uint)piVar2;
      puVar3[4] = (uint)piVar4;
      goto LAB_41dbba30;
    }
  }
  return -1;
}
