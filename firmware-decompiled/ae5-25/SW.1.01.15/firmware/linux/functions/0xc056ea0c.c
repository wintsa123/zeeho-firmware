// 功能：功能未能确认；可见对 kmem_cache_alloc、mutex_lock 的调用。
// 名称：gckOS_WrapMemory
// 地址：0xc056ea0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gckOS_WrapMemory(int param_1,uint *param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if (param_4 == (undefined4 *)0x0) {
    iVar8 = -1;
  }
  else {
    puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24082c0);
    if (puVar2 != (undefined4 *)0x0) {
      uStack_34 = param_2[2];
      uStack_38 = param_2[1];
      piVar1 = (int *)(param_1 + 0x50);
      piVar4 = (int *)*piVar1;
      uStack_2c = param_2[5];
      uStack_30 = param_2[4];
      uVar9 = *param_2;
      if (piVar1 == piVar4) {
        iVar8 = -3;
      }
      else {
        do {
          iVar8 = -0xd;
          if (((uVar9 & ~piVar4[-1]) == 0) &&
             (iVar8 = (**(code **)(piVar4[-2] + 0x24))(piVar4 + -4,&uStack_38,puVar2), iVar8 == 0))
          {
            puVar2[0xb] = piVar4 + -4;
            goto LAB_c056ea88;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar1 != piVar4);
        if (-1 < iVar8) {
LAB_c056ea88:
          puVar2[7] = 0;
          *param_3 = puVar2[3] << 0xc;
          *param_4 = puVar2;
          iVar8 = *(int *)(param_1 + 8);
          *puVar2 = 0;
          puVar2[4] = 1;
          if (iVar8 != 0) {
            mutex_lock();
          }
          if (*(int *)(param_1 + 0x10) == 0) {
            *(undefined4 **)(param_1 + 0x10) = puVar2;
            *(undefined4 **)(param_1 + 0x14) = puVar2;
          }
          else {
            iVar8 = *(int *)(param_1 + 0x14);
            puVar2[9] = iVar8;
            *(undefined4 **)(iVar8 + 0x28) = puVar2;
            *(undefined4 **)(param_1 + 0x14) = puVar2;
          }
          if (*(int *)(param_1 + 8) == 0) {
            return 0;
          }
          mutex_unlock();
          return 0;
        }
      }
      iVar5 = puVar2[8];
      iVar3 = iVar5;
      if (iVar5 != 0) {
        while( true ) {
          iVar7 = *(int *)(iVar3 + 0x10);
          if (iVar5 == iVar3) {
            puVar2[8] = iVar7;
          }
          else {
            do {
              iVar6 = iVar5;
              iVar5 = *(int *)(iVar6 + 0x10);
            } while (iVar5 != iVar3);
            *(int *)(iVar6 + 0x10) = iVar7;
          }
          kfree();
          if (iVar7 == 0) break;
          iVar5 = puVar2[8];
          iVar3 = iVar7;
        }
      }
      kfree(puVar2);
      return iVar8;
    }
    iVar8 = -3;
  }
  return iVar8;
}
