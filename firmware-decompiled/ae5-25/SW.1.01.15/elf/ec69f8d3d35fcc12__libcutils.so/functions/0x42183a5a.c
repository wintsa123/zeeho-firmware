// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_42183a5a
// 地址：0x42183a5a
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void FUN_42183a5a(undefined4 *param_1)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t __nmemb;
  void *__ptr;
  int iVar6;

  iVar5 = param_1[1];
  __nmemb = iVar5 * 2;
  if (((uint)(iVar5 * 3) >> 2 < (uint)param_1[10]) &&
     (pvVar1 = calloc(__nmemb,4), pvVar1 != (void *)0x0)) {
    __ptr = (void *)*param_1;
    for (iVar3 = 0; iVar5 != iVar3; iVar3 = iVar3 + 1) {
      iVar4 = *(int *)((int)__ptr + iVar3 * 4);
      while (iVar4 != 0) {
        iVar6 = *(int *)(iVar4 + 0xc);
        uVar2 = __nmemb - 1 & *(uint *)(iVar4 + 4);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)((int)pvVar1 + uVar2 * 4);
        *(int *)((int)pvVar1 + uVar2 * 4) = iVar4;
        iVar4 = iVar6;
      }
    }
    free(__ptr);
    *param_1 = pvVar1;
    param_1[1] = __nmemb;
  }
  return;
}
