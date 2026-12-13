// 功能：功能未能确认；可见对 mutex_lock_interruptible、dma_alloc_from_coherent 的调用。
// 名称：sp_dma_pool_alloc
// 地址：0xc05f4e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f4efa) */
/* WARNING: Removing unreachable block (ram,0xc05f4f04) */
/* WARNING: Removing unreachable block (ram,0xc05f4f1e) */

int sp_dma_pool_alloc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;

  iStack_c = 0;
  uStack_10 = 0;
  if ((param_1 == (undefined4 *)0x0) || (iVar1 = mutex_lock_interruptible(param_1 + 4), iVar1 != 0))
  {
    iStack_c = 0;
  }
  else {
    for (uStack_10 = 0; uStack_10 < (uint)param_1[1]; uStack_10 = uStack_10 + 1) {
      if (*(char *)(uStack_10 * 0xc + param_1[3] + 8) == '\0') {
        *(undefined1 *)(uStack_10 * 0xc + param_1[3] + 8) = 1;
        *param_2 = *(undefined4 *)(uStack_10 * 0xc + param_1[3] + 4);
        iStack_c = *(int *)(uStack_10 * 0xc + param_1[3]);
        break;
      }
    }
    if (iStack_c == 0) {
      uStack_28 = *param_1;
      uStack_14 = 0;
      uStack_20 = 0x24000c0;
      uStack_24 = 0;
      uStack_30 = 0x24000c0;
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_3c = 0;
      piStack_40 = &DAT_c0805024;
      puStack_2c = param_2;
      puStack_1c = param_2;
      uStack_18 = uStack_28;
      iVar1 = dma_alloc_from_coherent(0,uStack_28,param_2,&iStack_54);
      if (iVar1 == 0) {
        if (*piStack_40 == 0) {
          iStack_c = 0;
        }
        else {
          iStack_c = (*(code *)*piStack_40)(uStack_24,uStack_28,puStack_2c,uStack_30,uStack_34);
          uStack_4c = *puStack_2c;
          uStack_44 = uStack_24;
          uStack_48 = uStack_28;
          iStack_54 = iStack_c;
          iStack_50 = iStack_c;
        }
      }
      else {
        iStack_c = iStack_54;
      }
      if ((iStack_c != 0) && ((uint)param_1[1] < (uint)param_1[2])) {
        *(int *)(uStack_10 * 0xc + param_1[3]) = iStack_c;
        *(undefined4 *)(uStack_10 * 0xc + param_1[3] + 4) = *param_2;
        *(undefined1 *)(uStack_10 * 0xc + param_1[3] + 8) = 1;
        param_1[1] = param_1[1] + 1;
      }
    }
    mutex_unlock(param_1 + 4);
  }
  return iStack_c;
}
