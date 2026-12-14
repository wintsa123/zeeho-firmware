// 功能：实现 rfc_process_txdata：解析输入并执行相应处理流程；调用 CsrMblkSplit、CsrPmemFree、CsrMblkGetLength、rfc_send_raw_uih_frame、FUN_00281dd8，操作全局量 LAB_00281f58、LAB_00281f90，根据条件分支处理，包含循环遍历。
// 名称：rfc_process_txdata
// 地址：0x281ec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_process_txdata(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar2 = __stack_chk_guard;
  bVar1 = false;
  iVar9 = (*(ushort *)(*(int *)(param_1 + 4) + 0x34) ^ 0x800) << 0x14;
  if (-1 < iVar9) goto LAB_00281f58;
  while (iVar6 = *(int *)(param_1 + 8), *(short *)(iVar6 + 0x42) != 0) {
    while( true ) {
      iVar8 = *(int *)(iVar6 + 0x5c);
      if (iVar8 == 0) goto LAB_00281f90;
      iVar7 = *(int *)(iVar8 + 4);
      iVar6 = CsrMblkSplit(iVar7,*(undefined2 *)(iVar6 + 0x46));
      *(int *)(iVar8 + 4) = iVar6;
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 8);
        uVar3 = **(undefined4 **)(iVar6 + 0x5c);
        (*(undefined4 **)(iVar6 + 0x5c))[1] = 0;
        CsrPmemFree(*(undefined4 *)(iVar6 + 0x5c));
        *(undefined4 *)(iVar6 + 0x5c) = uVar3;
      }
      if (iVar7 == 0) goto LAB_00281f90;
      uVar4 = 0;
      if (iVar9 < 0) {
        iVar6 = *(int *)(param_1 + 8);
        uVar5 = *(ushort *)(iVar6 + 0x40);
        *(short *)(iVar6 + 0x42) = *(short *)(iVar6 + 0x42) + -1;
        if (uVar5 < 0x100) {
          uVar4 = uVar5 & 0xff;
        }
        else {
          uVar5 = 0xff;
          uVar4 = uVar5;
        }
        *(ushort *)(*(int *)(param_1 + 8) + 0x40) = *(short *)(*(int *)(param_1 + 8) + 0x40) - uVar5
        ;
      }
      bVar1 = true;
      uVar3 = CsrMblkGetLength(iVar7);
      rfc_send_raw_uih_frame(param_1,uVar3,uVar4,iVar7);
      if (iVar9 < 0) break;
LAB_00281f58:
      if ((-1 < *(short *)(*(int *)(param_1 + 4) + 0x34)) ||
         (iVar6 = *(int *)(param_1 + 8), -1 < (int)((uint)*(ushort *)(iVar6 + 0x34) << 0x12)))
      goto LAB_00281f6a;
    }
  }
LAB_00281f90:
  iVar9 = __stack_chk_guard;
  if (bVar1) {
LAB_00281f6a:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    uVar4 = 0;
    if (param_2 == 0) {
      uVar4 = *(ushort *)(*(int *)(param_1 + 8) + 0x44) >> 2;
    }
    if (iVar2 == __stack_chk_guard) {
      if (((*(int *)(param_1 + 8) == 0) || (iVar2 = FUN_00281dd8(param_1,uVar4), iVar2 != 0)) ||
         (*(int *)(*(int *)(param_1 + 8) + 0x18) != 0)) {
        if (iVar9 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar9 == __stack_chk_guard) {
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
