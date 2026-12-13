// 功能：功能未能确认；可见对 __xfrm_policy_unlink、__local_bh_enable_ip 的调用。
// 名称：xfrm_policy_flush
// 地址：0xc068b054
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068b086) */
/* WARNING: Removing unreachable block (ram,0xc068b0b0) */

undefined4 xfrm_policy_flush(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_30 [4];
  int *piStack_2c;

  uVar7 = (uint)auStack_30 & 0xffffe000;
  *(int *)(uVar7 + 4) = *(int *)(uVar7 + 4) + 0x200;
  iVar4 = 0;
  iVar6 = 0;
  piStack_2c = (int *)(param_1 + 0x704);
LAB_c068b07e:
  do {
    for (piVar2 = (int *)*piStack_2c; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (*(byte *)(piVar2 + 0x45) == param_2) {
        __xfrm_policy_unlink(piVar2,iVar6);
        iVar4 = iVar4 + 1;
        __local_bh_enable_ip(0xc068b124,0x200);
        xfrm_policy_kill(piVar2);
        *(int *)(uVar7 + 4) = *(int *)(uVar7 + 4) + 0x200;
        goto LAB_c068b07e;
      }
    }
    iVar5 = *(int *)(param_1 + 0x714);
    if (-1 < iVar5) {
      iVar1 = *(int *)(param_1 + 0x710);
      do {
        while (piVar2 = *(int **)(iVar1 + iVar5 * 4), piVar2 != (int *)0x0) {
          while (*(byte *)(piVar2 + 0x45) != param_2) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto LAB_c068b0c2;
          }
          __xfrm_policy_unlink(piVar2,iVar6);
          iVar4 = iVar4 + 1;
          __local_bh_enable_ip(0xc068b0f8,0x200);
          xfrm_policy_kill(piVar2);
          *(int *)(uVar7 + 4) = *(int *)(uVar7 + 4) + 0x200;
          iVar1 = *(int *)(param_1 + 0x710);
        }
LAB_c068b0c2:
        bVar8 = iVar5 != 0;
        iVar5 = iVar5 + -1;
      } while (bVar8);
    }
    iVar6 = iVar6 + 1;
    param_1 = param_1 + 0xc;
    piStack_2c = piStack_2c + 1;
    if (iVar6 == 3) {
      if (iVar4 == 0) {
        uVar3 = 0xfffffffd;
      }
      else {
        uVar3 = 0;
      }
      __local_bh_enable_ip(0xc068b0dc,0x200);
      return uVar3;
    }
  } while( true );
}
