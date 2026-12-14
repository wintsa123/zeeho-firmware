// 功能：图形驱动系统接口释放 GPU 页表区间、页引用和用户映射记录。
// 名称：gckOS_UnmapUserMemory
// 地址：0xc056d9c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gckOS_UnmapUserMemory(int param_1,int param_2,uint param_3,uint param_4,int *param_5)

{
  int extraout_r1;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar10;

  if (param_3 != 0 && (param_4 != 0 && param_5 != (int *)0x0)) {
    piVar5 = (int *)*param_5;
    if ((piVar5 == (int *)0x0) && (param_5[1] == 0)) {
      kfree(param_5);
      return 0;
    }
    iVar2 = param_4 + param_3;
    if (!CARRY4(param_4,param_3)) {
      if (*(int *)(param_1 + 0xc) != 0) {
        mutex_lock();
      }
      iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4 + 4);
      iVar7 = (param_5[2] - (param_3 >> 0xc)) + (iVar2 + 0xfffU >> 0xc);
      uVar10 = gckMMU_FreePages(*(undefined4 *)(iVar3 + 0x1c),param_5[1],iVar7,iVar3,param_4);
      iVar2 = (int)((ulonglong)uVar10 >> 0x20);
      iVar3 = (int)uVar10;
      if (-1 < iVar3) {
        if (param_5[2] != 0) {
          iVar7 = iVar7 - param_5[2];
          param_5[2] = 0;
        }
        if ((piVar5 != (int *)0x0) && (bVar9 = false, iVar7 != 0)) {
          piVar8 = piVar5 + iVar7;
          do {
            while( true ) {
              piVar6 = piVar5 + 1;
              puVar4 = (uint *)*piVar5;
              if (-1 < (int)(*puVar4 << 0x15)) {
                uVar1 = puVar4[5];
                iVar2 = uVar1 << 0x1f;
                if (iVar2 < 0) {
                  puVar4 = (uint *)(uVar1 - 1);
                }
                iVar2 = (uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar1 & 2) != 0) << 2
                                     | bVar9 << 1 | in_Q) << 0x1b;
                disableIRQinterrupts();
                *puVar4 = *puVar4 | 0x10;
                in_Q = (in_cpsr >> 0x1b & 1) != 0;
                puVar4 = (uint *)*piVar5;
                in_cpsr = in_cpsr & 0xffffff00;
              }
              uVar10 = pfn_valid((int)puVar4 - _DAT_c08424f8 >> 5,iVar2);
              iVar2 = (int)((ulonglong)uVar10 >> 0x20);
              if ((int)uVar10 != 0) break;
LAB_c056da4e:
              bVar9 = SBORROW4((int)piVar6,(int)piVar8);
              piVar5 = piVar6;
              if (piVar6 == piVar8) goto LAB_c056dac6;
            }
            iVar2 = *piVar5;
            if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
              iVar2 = *(int *)(iVar2 + 0x14) + -1;
            }
            piVar5 = (int *)(iVar2 + 0x10);
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              iVar3 = *piVar5;
              bVar9 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar9);
            *piVar5 = iVar3 + -1;
            iVar2 = 0;
            if (iVar3 + -1 != 0) goto LAB_c056da4e;
            __put_page();
            bVar9 = SBORROW4((int)piVar6,(int)piVar8);
            iVar2 = extraout_r1;
            piVar5 = piVar6;
          } while (piVar6 != piVar8);
        }
LAB_c056dac6:
        iVar3 = 0;
      }
      if (*param_5 != 0) {
        kfree();
      }
      kfree(param_5);
      if (*(int *)(param_1 + 0xc) == 0) {
        return iVar3;
      }
      mutex_unlock();
      return iVar3;
    }
  }
  return -1;
}
