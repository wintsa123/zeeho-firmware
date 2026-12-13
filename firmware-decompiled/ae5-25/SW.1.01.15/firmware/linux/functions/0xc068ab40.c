// 功能：功能未能确认；可见对 mutex_lock、__local_bh_enable_ip 的调用。
// 名称：xfrm_hash_rebuild
// 地址：0xc068ab40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068ac0e) */
/* WARNING: Removing unreachable block (ram,0xc068ac20) */

void xfrm_hash_rebuild(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined1 auStack_a0 [128];

  mutex_lock(&DAT_c08321c0);
  do {
    do {
    } while (*(int *)(param_1 + 0x10) << 0x1f < 0);
    uVar1 = *(undefined1 *)(param_1 + 0x14);
    uVar2 = *(undefined1 *)(param_1 + 0x15);
    uVar3 = *(undefined1 *)(param_1 + 0x16);
    uVar4 = *(undefined1 *)(param_1 + 0x17);
  } while (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x10));
  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar6 = 1;
  iVar11 = param_1;
  puVar7 = (undefined4 *)(param_1 + -0x58);
  do {
    *puVar7 = 0;
    puVar8 = *(undefined4 **)(iVar11 + -0x4c);
    if (-1 < *(int *)(iVar11 + -0x48)) {
      puVar9 = puVar8 + *(int *)(iVar11 + -0x48);
      do {
        bVar15 = puVar8 != puVar9;
        *puVar9 = 0;
        puVar9 = puVar9 + -1;
      } while (bVar15);
    }
    if (iVar6 == 2) {
      *(undefined1 *)(param_1 + -0x38) = uVar2;
      *(undefined1 *)(param_1 + -0x37) = uVar1;
      *(undefined1 *)(param_1 + -0x36) = uVar4;
      *(undefined1 *)(param_1 + -0x35) = uVar3;
    }
    else {
      *(undefined1 *)(iVar11 + -0x44) = uVar1;
      *(undefined1 *)(iVar11 + -0x43) = uVar2;
      *(undefined1 *)(iVar11 + -0x42) = uVar3;
      *(undefined1 *)(iVar11 + -0x41) = uVar4;
      if (iVar6 == 3) break;
    }
    iVar11 = iVar11 + 0xc;
    iVar6 = iVar6 + 1;
    puVar7 = puVar7 + 1;
  } while( true );
  iVar11 = *(int *)(param_1 + -100);
joined_r0xc068abd4:
  do {
    if (param_1 + -0x68 == iVar11) {
      __local_bh_enable_ip(0xc068ac48,0x200);
      mutex_unlock(&DAT_c08321c0);
      return;
    }
    piVar10 = (int *)(iVar11 + -0xe0);
    if (((char)piVar10[0x3a] == '\0') && ((piVar10[0xe] & 7U) < 3)) {
      puVar7 = (undefined4 *)policy_hash_bysel(param_1 + -0x75c,piVar10 + 0x11,(short)piVar10[0x46])
      ;
      piVar14 = (int *)*puVar7;
      if (piVar14 == (int *)0x0) {
LAB_c068ac74:
        *piVar10 = (int)piVar14;
        piVar10[1] = (int)puVar7;
        *puVar7 = piVar10;
        if (piVar14 != (int *)0x0) {
          piVar14[1] = (int)piVar10;
        }
      }
      else {
        piVar5 = piVar14;
        piVar12 = (int *)0x0;
        do {
          piVar13 = piVar5;
          if ((uint)piVar10[0xd] < (uint)piVar13[0xd]) {
            piVar13 = piVar12;
            if (piVar12 == (int *)0x0) goto LAB_c068ac74;
            break;
          }
          piVar5 = (int *)*piVar13;
          piVar12 = piVar13;
        } while ((int *)*piVar13 != (int *)0x0);
        *piVar10 = *piVar13;
        piVar10[1] = (int)piVar13;
        *piVar13 = (int)piVar10;
        if (*piVar10 != 0) {
          *(int **)(*piVar10 + 4) = piVar10;
          iVar11 = piVar10[0x39];
          goto joined_r0xc068abd4;
        }
      }
    }
    iVar11 = piVar10[0x39];
  } while( true );
}
