// 功能：功能未能确认；可见对 __local_bh_enable_ip、HintPreloadData 的调用。
// 名称：xfrm_state_flush
// 地址：0xc068e194
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068e1c8) */

int xfrm_state_flush(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iStack_30;
  int iStack_2c;

  uVar5 = (uint)&iStack_30 & 0xffffe000;
  *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
  iVar1 = *(int *)(param_1 + 0x6d0);
  iVar6 = 0;
  uVar7 = 0;
  iStack_2c = -3;
  do {
LAB_c068e1c2:
    piVar3 = *(int **)(iVar1 + uVar7 * 4);
    if (piVar3 != (int *)0x0) {
      do {
        if (piVar3[0x46] == 0) {
          uVar2 = (uint)*(byte *)(piVar3 + 0xc);
          if (uVar2 == param_2 || param_2 == 0) goto LAB_c068e224;
          if (param_2 == 0xff) {
            bVar8 = 0x6b < uVar2;
            if (uVar2 != 0x6c) {
              bVar8 = uVar2 != 0x32;
            }
            if (!bVar8 || (uVar2 == 0x6c || uVar2 == 0x33)) goto LAB_c068e224;
          }
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) break;
      } while( true );
    }
    uVar7 = uVar7 + 1;
    if (*(uint *)(param_1 + 0x6dc) < uVar7) {
      if (iVar6 != 0) {
        iStack_2c = 0;
      }
      iStack_30 = iStack_2c;
      __local_bh_enable_ip(0xc068e1f8,0x200);
      return iStack_30;
    }
  } while( true );
LAB_c068e224:
  piVar4 = piVar3 + 6;
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar8 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar8);
  *piVar4 = *piVar4 + 1;
  __local_bh_enable_ip(0xc068e224,0x200);
  iStack_2c = xfrm_state_delete(piVar3);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar1 = *piVar4;
    bVar8 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar8);
  *piVar4 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    iStack_30 = iStack_2c;
    __xfrm_state_destroy(piVar3);
    iStack_2c = iStack_30;
  }
  if (iStack_2c == 0) {
    iVar6 = iVar6 + 1;
  }
  *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
  iVar1 = *(int *)(param_1 + 0x6d0);
  goto LAB_c068e1c2;
}
