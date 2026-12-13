// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_41debefc
// 地址：0x41debefc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41debefc(int *param_1,uint *param_2,uint param_3)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  uVar3 = param_2[2];
  *param_2 = param_3;
  iVar7 = 0;
  param_2[4] = uVar3;
  param_2[5] = 0;
  pvVar1 = malloc(uVar3 << 2);
  param_2[6] = (uint)pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0xc;
  }
  if (0 < (int)uVar3) {
    do {
      iVar4 = iVar7 * 4;
      iVar7 = iVar7 + 1;
      if ((-1 < (int)((uint)*(byte *)(*param_1 + *(int *)(param_2[3] + iVar4) * 8 + 4) << 0x1c)) &&
         (iVar4 = FUN_41debe18(param_2 + 4), iVar4 == 0)) {
        return 0xc;
      }
    } while (iVar7 < (int)param_2[2]);
  }
  iVar4 = param_1[8];
  iVar5 = (param_3 & param_1[0x11]) * 0xc;
  iVar6 = iVar4 + iVar5;
  iVar7 = *(int *)(iVar4 + iVar5);
  if (iVar7 < *(int *)(iVar6 + 4)) {
    pvVar1 = *(void **)(iVar6 + 8);
  }
  else {
    iVar2 = iVar7 + 1;
    pvVar1 = realloc(*(void **)(iVar6 + 8),iVar2 * 8);
    if (pvVar1 == (void *)0x0) {
      return 0xc;
    }
    iVar7 = *(int *)(iVar4 + iVar5);
    *(int *)(iVar6 + 4) = iVar2 * 2;
    *(void **)(iVar6 + 8) = pvVar1;
  }
  *(int *)(iVar4 + iVar5) = iVar7 + 1;
  *(uint **)((int)pvVar1 + iVar7 * 4) = param_2;
  return 0;
}
