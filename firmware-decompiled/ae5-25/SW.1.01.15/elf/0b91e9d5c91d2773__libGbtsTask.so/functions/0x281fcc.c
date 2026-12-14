// 功能：实现 rfc_new_data_packet：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrMblkSplit、CsrPmemFree、CsrMblkGetLength，操作全局量 LAB_00281f58、LAB_00281f90，根据条件分支处理，包含循环遍历。
// 名称：rfc_new_data_packet
// 地址：0x281fcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_new_data_packet(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 *puVar9;
  int iVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar11;
  undefined4 unaff_r7;
  undefined4 unaff_lr;

  iVar11 = __stack_chk_guard;
  if (param_2 != 0) {
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x5c);
    puVar9 = (undefined4 *)(*(int *)(param_1 + 8) + 0x5c);
    if (puVar4 != (undefined4 *)0x0) {
      while ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)*puVar4;
      }
      puVar9 = puVar4;
    }
    puVar4 = (undefined4 *)CsrPmemAlloc(8);
    *puVar4 = 0;
    puVar4[1] = param_2;
    *puVar9 = puVar4;
  }
  iVar2 = __stack_chk_guard;
  if (iVar11 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  bVar1 = false;
  iVar11 = (*(ushort *)(*(int *)(param_1 + 4) + 0x34) ^ 0x800) << 0x14;
  if (-1 < iVar11) goto LAB_00281f58;
  while (iVar7 = *(int *)(param_1 + 8), *(short *)(iVar7 + 0x42) != 0) {
    while( true ) {
      iVar10 = *(int *)(iVar7 + 0x5c);
      if (iVar10 == 0) goto LAB_00281f90;
      iVar8 = *(int *)(iVar10 + 4);
      iVar7 = CsrMblkSplit(iVar8,*(undefined2 *)(iVar7 + 0x46));
      *(int *)(iVar10 + 4) = iVar7;
      if (iVar7 == 0) {
        iVar7 = *(int *)(param_1 + 8);
        uVar3 = **(undefined4 **)(iVar7 + 0x5c);
        (*(undefined4 **)(iVar7 + 0x5c))[1] = 0;
        CsrPmemFree(*(undefined4 *)(iVar7 + 0x5c));
        *(undefined4 *)(iVar7 + 0x5c) = uVar3;
      }
      if (iVar8 == 0) goto LAB_00281f90;
      uVar5 = 0;
      if (iVar11 < 0) {
        iVar7 = *(int *)(param_1 + 8);
        uVar6 = *(ushort *)(iVar7 + 0x40);
        *(short *)(iVar7 + 0x42) = *(short *)(iVar7 + 0x42) + -1;
        if (uVar6 < 0x100) {
          uVar5 = uVar6 & 0xff;
        }
        else {
          uVar6 = 0xff;
          uVar5 = uVar6;
        }
        *(ushort *)(*(int *)(param_1 + 8) + 0x40) = *(short *)(*(int *)(param_1 + 8) + 0x40) - uVar6
        ;
      }
      bVar1 = true;
      uVar3 = CsrMblkGetLength(iVar8);
      rfc_send_raw_uih_frame(param_1,uVar3,uVar5,iVar8);
      if (iVar11 < 0) break;
LAB_00281f58:
      if ((-1 < *(short *)(*(int *)(param_1 + 4) + 0x34)) ||
         (iVar7 = *(int *)(param_1 + 8), -1 < (int)((uint)*(ushort *)(iVar7 + 0x34) << 0x12)))
      goto LAB_00281f6a;
    }
  }
LAB_00281f90:
  if (bVar1) {
LAB_00281f6a:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    uVar5 = 0;
    if (param_3 == 0) {
      uVar5 = *(ushort *)(*(int *)(param_1 + 8) + 0x44) >> 2;
    }
    if (iVar2 == __stack_chk_guard) {
      iVar11 = __stack_chk_guard;
      if (((*(int *)(param_1 + 8) == 0) ||
          (iVar2 = FUN_00281dd8(param_1,uVar5,0x41a4,__stack_chk_guard,unaff_r7,__stack_chk_guard,
                                unaff_r4,unaff_r5,unaff_r6,unaff_lr), iVar2 != 0)) ||
         (*(int *)(*(int *)(param_1 + 8) + 0x18) != 0)) {
        if (iVar11 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar11 == __stack_chk_guard) {
        rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0x18,4);
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
