// 功能：实现 sdp_ts_handler：处理相关业务逻辑；调用 block、Send_SDS_UnRegister_Cfm、fsm_16bit_run、__stack_chk_fail、CsrMemDup，操作全局量 DAT_00476988、LAB_002581a0，根据条件分支处理，包含循环遍历。
// 名称：sdp_ts_handler
// 地址：0x256fbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025701e) */
/* WARNING: Removing unreachable block (ram,0x002574a0) */

void sdp_ts_handler(short *param_1)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  byte bVar9;
  bool bVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  bool bVar20;

  iVar2 = __stack_chk_guard;
  sVar1 = *param_1;
  if (sVar1 == 0x801) {
    Send_SDS_UnRegister_Cfm(*(undefined4 *)(param_1 + 2),0x2000,param_1[1]);
    if (sdscon[0x12] == '\0') {
      sdscon._16_2_ = param_1[1];
      fsm_16bit_run(&sds_fsm,0x48bc5e,1,0,param_1);
      if (iVar2 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      Send_SDS_UnRegister_Cfm(*(undefined4 *)(param_1 + 2),0x2001,param_1[1]);
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (sVar1 == 0x802) {
    if (0x2f < (ushort)param_1[2]) {
      DAT_00476988 = param_1[2];
    }
    puVar8 = (undefined2 *)CsrMemDup(param_1,8);
    iVar14 = __stack_chk_guard;
    *puVar8 = 0x842;
    uVar3 = DAT_00476988;
    puVar8[3] = 0;
    puVar8[2] = uVar3;
    if (iVar2 != iVar14) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrSchedMessagePut(puVar8[1],7,puVar8);
    return;
  }
  if (sVar1 != 0x800) {
    return;
  }
  if (sdscon[0x12] == '\0') {
    uVar15 = (uint)(ushort)param_1[3];
    if (uVar15 != 0) {
      iVar14 = *(int *)(param_1 + 4);
      uVar5 = 0;
      do {
        while( true ) {
          while( true ) {
            if (*(char *)(iVar14 + uVar5) != '\t') goto LAB_002581a0;
            iVar4 = FUN_00257a64(iVar14 + uVar5);
            uVar5 = iVar4 + (uVar5 + 1 & 0xffff);
            uVar13 = uVar5 & 0xffff;
            puVar16 = (undefined1 *)(iVar14 + uVar13);
            iVar4 = FUN_002579e0(*(undefined1 *)(iVar14 + uVar13));
            if (iVar4 == 0) goto LAB_002581a0;
            if (iVar4 == 1) break;
            iVar4 = FUN_00257a64(puVar16);
            bVar20 = true;
            uVar5 = iVar4 + (uVar13 + 1 & 0xffff) & 0xffff;
            if (uVar15 <= uVar5) goto LAB_00258218;
          }
          iVar4 = FUN_00257a64(puVar16);
          uVar11 = iVar4 + 1U & 0xffff;
          uVar3 = FUN_00257928(*puVar16);
          uVar6 = (uint)uVar3;
          uVar17 = uVar6 + uVar13 & 0xffff;
          iVar18 = uVar17 + iVar14;
          if ((*(byte *)(iVar14 + uVar17) & 0xf8) == 0x30) break;
          uVar5 = uVar13 + uVar11 & 0xffff;
          iVar4 = FUN_00257b38(uVar11 - uVar6 & 0xffff,iVar18);
          bVar20 = iVar4 != 0;
          if (uVar15 <= uVar5 || !bVar20) goto LAB_00258218;
        }
        uVar17 = 0;
        uVar6 = uVar11 - uVar6 & 0xffff;
        bVar20 = true;
        while( true ) {
          if (uVar17 < uVar6) {
            bVar10 = bVar20;
          }
          else {
            bVar10 = false;
          }
          if (!bVar10) {
            bVar9 = bVar20 ^ 1;
            uVar3 = (ushort)(uVar11 + uVar13);
            if (uVar6 != uVar17) {
              bVar9 = 1;
            }
            bVar20 = (bool)(bVar9 ^ 1);
            bVar10 = bVar20;
            if (uVar15 <= (uVar11 + uVar13 & 0xffff)) {
              bVar10 = false;
            }
            goto LAB_002582da;
          }
          puVar16 = (undefined1 *)(iVar18 + uVar17);
          iVar7 = FUN_002579e0(*(undefined1 *)(iVar18 + uVar17));
          if (iVar7 == 0) break;
          if (iVar7 == 1) {
            iVar7 = FUN_00257a64(puVar16);
            uVar3 = FUN_00257928(*puVar16);
            uVar19 = uVar3 + uVar17 & 0xffff;
            uVar17 = (iVar7 + 1) - (uint)uVar3 & 0xffff;
            iVar7 = FUN_00257b38(uVar17,iVar18 + uVar19);
            bVar20 = iVar7 != 0;
            uVar17 = uVar17 + uVar19 & 0xffff;
          }
          else {
            iVar7 = FUN_00257a64(puVar16);
            bVar20 = true;
            uVar17 = iVar7 + (uVar17 + 1 & 0xffff) & 0xffff;
          }
        }
        uVar3 = (short)(iVar4 + 1U) + (short)uVar5;
        bVar20 = false;
        bVar10 = false;
LAB_002582da:
        uVar5 = (uint)uVar3;
      } while (bVar10);
LAB_00258218:
      if ((uVar15 == uVar5) && (bVar20)) {
        sdscon._16_2_ = param_1[1];
        fsm_16bit_run(&sds_fsm,0x48bc5e,0,0,param_1);
        if (iVar2 == __stack_chk_guard) {
          return;
        }
        goto LAB_00258330;
      }
    }
LAB_002581a0:
    uVar12 = 0x2002;
  }
  else {
    uVar12 = 0x2001;
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 4));
  if (iVar2 == __stack_chk_guard) {
    Send_SDS_Register_Cfm(sdscon._12_4_,uVar12,param_1[1]);
    return;
  }
LAB_00258330:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
