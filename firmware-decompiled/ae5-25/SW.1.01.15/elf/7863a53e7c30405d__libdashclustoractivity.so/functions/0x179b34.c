// 功能：功能未能确认；可见对 __aeabi_idiv 的调用。
// 名称：Mask_mask
// 地址：0x179b34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void * Mask_mask(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *__ptr;
  uint uVar4;
  void *__ptr_00;
  int iVar5;
  size_t __size;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;

  __size = param_1 * param_1;
  uVar8 = param_3;
  pvVar1 = malloc(__size);
  if (pvVar1 != (void *)0x0) {
    __ptr_00 = (void *)0x0;
    iVar6 = 0x7fffffff;
    iVar5 = 0;
    puVar7 = &DAT_02126d00;
    do {
      iVar2 = (*(code *)*puVar7)(param_1,param_2,pvVar1);
      iVar3 = FUN_00179a64(param_1,pvVar1,iVar5,param_3,param_2,param_3,uVar8);
      iVar2 = __aeabi_idiv((iVar3 + iVar2) * 200 + __size,__size);
      uVar4 = iVar2 / 2 - 0x32;
      if ((int)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      iVar2 = FUN_001799b2(param_1,pvVar1,uVar4 * -0x33333333);
      iVar2 = (uVar4 / 5) * 10 + iVar2;
      __ptr = pvVar1;
      if (iVar2 < iVar6) {
        free(__ptr_00);
        __ptr = malloc(__size);
        if (__ptr == (void *)0x0) goto LAB_00179bcc;
        __ptr_00 = pvVar1;
        iVar6 = iVar2;
      }
      iVar5 = iVar5 + 1;
      pvVar1 = __ptr;
      puVar7 = puVar7 + 1;
    } while (iVar5 != 8);
    pvVar1 = __ptr_00;
LAB_00179bcc:
    free(__ptr);
  }
  return pvVar1;
}
