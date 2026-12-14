// 功能：为新进程分配 PID：在所属命名空间位图中寻找空闲号，初始化 pid 的 numbers/upid、任务链表并插入 pid 哈希，失败时逐层回滚。
// 名称：alloc_pid
// 地址：0xc042e3fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * alloc_pid(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int iStack_44;
  uint uStack_40;

  puVar3 = (undefined4 *)kmem_cache_alloc(*(undefined4 *)(param_1 + 0x20),0x24000c0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x24);
    puVar3[1] = iVar6;
    iStack_44 = iVar6;
    if (-1 < iVar6) {
      puVar9 = puVar3 + iVar6 * 4;
      iVar6 = param_1;
      do {
        iVar11 = *(int *)(iVar6 + 0x14);
        puVar8 = (undefined4 *)(iVar11 + 1);
        if ((int)puVar8 < DAT_c0808f0c) {
          uVar5 = (uint)puVar8 & 0x7fff;
          uStack_40 = (DAT_c0808f0c + 0x7fffU >> 0xf) - (uint)(uVar5 == 0);
          iVar10 = iVar6 + ((uint)puVar8 >> 0xf) * 8;
          if (uStack_40 == 0xffffffff) {
LAB_c042e554:
            puVar8 = (undefined4 *)0xfffffff5;
            goto LAB_c042e558;
          }
        }
        else {
          puVar8 = (undefined4 *)0x12c;
          uVar5 = 300;
          uStack_40 = DAT_c0808f0c + 0x7fffU >> 0xf;
          iVar10 = iVar6;
        }
        piVar7 = (int *)(iVar10 + 4);
        iVar10 = 0;
        while( true ) {
          iVar4 = piVar7[1];
          if (iVar4 == 0) {
            iVar4 = kmem_cache_alloc(_DAT_c08424c4,0x24080c0);
            disableIRQinterrupts();
            if (piVar7[1] == 0) {
              piVar7[1] = iVar4;
              iVar4 = 0;
            }
            enableIRQinterrupts();
            kfree(iVar4);
            iVar4 = piVar7[1];
            if (iVar4 == 0) {
              puVar8 = (undefined4 *)&DAT_fffffff4;
              goto LAB_c042e558;
            }
          }
          if (*piVar7 != 0) break;
LAB_c042e52c:
          if (piVar7 < (int *)(iVar6 + (DAT_c0808f0c - 1U >> 0xf) * 8 + 4)) {
            iVar4 = 0;
            uVar5 = 0;
            piVar7 = piVar7 + 2;
          }
          else {
            if (iVar11 == 300) goto LAB_c042e554;
            iVar4 = 300;
            uVar5 = 300;
            piVar7 = (int *)(iVar6 + 4);
          }
          iVar10 = iVar10 + 1;
          puVar8 = (undefined4 *)(iVar4 + ((int)piVar7 - (iVar6 + 4) >> 3) * 0x8000);
          if ((int)uStack_40 < iVar10) goto LAB_c042e554;
        }
LAB_c042e4c8:
        iVar4 = _test_and_set_bit(uVar5,iVar4);
        if (iVar4 != 0) {
          uVar5 = _find_next_zero_bit_le(piVar7[1],0x8000,uVar5);
          puVar8 = (undefined4 *)(uVar5 + ((int)piVar7 - (iVar6 + 4) >> 3) * 0x8000);
          if ((uVar5 < 0x8000) && ((int)puVar8 < DAT_c0808f0c)) goto code_r0xc042e4c6;
          goto LAB_c042e52c;
        }
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar12 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar12);
        *piVar7 = *piVar7 + -1;
        piVar7 = (int *)(iVar6 + 0x14);
        iVar10 = iVar11;
        while( true ) {
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar12 = false;
            if (iVar4 == iVar10) {
              bVar2 = (bool)hasExclusiveAccess(piVar7);
              bVar12 = true;
              if (bVar2) {
                bVar12 = false;
                *piVar7 = (int)puVar8;
              }
            }
          } while (bVar12);
          if ((iVar10 == iVar4) || ((uint)((int)puVar8 - iVar11) <= (uint)(iVar4 - iVar11))) break;
          iVar10 = iVar4;
        }
        if ((int)puVar8 < 0) goto LAB_c042e558;
        puVar9[7] = puVar8;
        puVar9[8] = iVar6;
        puVar9 = puVar9 + -4;
        iVar11 = iStack_44 + -1;
        bVar12 = iStack_44 == 0;
        iVar6 = *(int *)(iVar6 + 0x28);
        iStack_44 = iVar11;
        if (bVar12) {
          iVar6 = puVar3[1];
          break;
        }
      } while( true );
    }
    if ((puVar3[iVar6 * 4 + 7] == 1) && (iVar6 = pid_ns_prepare_proc(param_1), iVar6 != 0)) {
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0x7fffffff;
      enableIRQinterrupts();
      puVar8 = (undefined4 *)&DAT_fffffff4;
    }
    else {
      *puVar3 = 1;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      disableIRQinterrupts();
      if (*(int *)(param_1 + 0x18) < 0) {
        puVar8 = puVar3 + 7 + *(int *)(param_1 + 0x24) * 4;
        if (puVar3 + 7 <= puVar8) {
          piVar7 = puVar8 + 2;
          do {
            iVar6 = _DAT_c08384c8;
            uVar5 = (uint)((piVar7[-2] + piVar7[-1]) * 0x61c88647) >> 0x1c;
            iVar11 = *(int *)(_DAT_c08384c8 + uVar5 * 4);
            iVar10 = _DAT_c08384c8 + uVar5 * 4;
            *piVar7 = iVar11;
            piVar7[1] = iVar10;
            *(int **)(iVar6 + uVar5 * 4) = piVar7;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 4) = piVar7;
            }
            piVar1 = piVar7 + -1;
            piVar7 = piVar7 + -4;
            *(int *)(*piVar1 + 0x18) = *(int *)(*piVar1 + 0x18) + 1;
          } while ((int *)((int)puVar8 + (-8 - ((int)puVar8 + (-0x1c - (int)puVar3) & 0xfffffff0U)))
                   != piVar7);
        }
        enableIRQinterrupts();
        return puVar3;
      }
      enableIRQinterrupts();
      puVar8 = (undefined4 *)&DAT_fffffff4;
    }
LAB_c042e558:
    uVar5 = iStack_44 + 1;
    if (uVar5 <= *(uint *)(param_1 + 0x24)) {
      puVar9 = puVar3 + uVar5 * 4 + 7;
      do {
        uVar5 = uVar5 + 1;
        free_pidmap(puVar9);
        puVar9 = puVar9 + 4;
      } while (uVar5 <= *(uint *)(param_1 + 0x24));
    }
    kmem_cache_free(*(undefined4 *)(param_1 + 0x20),puVar3);
  }
  return puVar8;
code_r0xc042e4c6:
  iVar4 = piVar7[1];
  goto LAB_c042e4c8;
}
