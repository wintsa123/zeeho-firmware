// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 __stack_chk_fail、ap_is_log_enable、get_log_level、__android_log_print、dm_acl_get_bd_addr_by_handle，使用字符串 ":: read name not skip!"，并访问全局量 DAT_0047f344，根据条件分支处理。
// 名称：FUN_0025bc20
// 地址：0x25bc20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0025bc20(void)

{
  short sVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int *piVar4;
  ushort uVar5;
  short sVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  ushort *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  puVar12 = &DAT_0047f344;
  local_2c = __stack_chk_guard;
LAB_0025bc5c:
  puVar7 = (undefined4 *)*puVar12;
  sVar6 = DAT_0047698c;
  do {
    puVar3 = puVar7;
    DAT_0047698c = sVar6;
    if (puVar3 == (undefined4 *)0x0) {
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    puVar10 = (ushort *)puVar3[1];
    uVar2 = *puVar10;
    uVar13 = (uint)uVar2;
    if (DAT_0047f348 != (int *)0x0) {
      sVar1 = *(short *)DAT_0047f348[1];
      piVar9 = DAT_0047f348;
      while (sVar1 != 0xc03) {
        piVar9 = (int *)*piVar9;
        if (piVar9 == (int *)0x0) goto LAB_0025bc8a;
        sVar1 = *(short *)piVar9[1];
      }
      goto LAB_0025bd24;
    }
LAB_0025bc8a:
    uVar11 = uVar13 & 0xfdff;
    if (sVar6 == 0) {
      DAT_0047698c = 0;
      if (uVar11 < 0x431) {
        if (uVar11 < 0x429) {
          if (uVar11 < 0x409) goto LAB_0025bd24;
          if (0x40e < uVar11) {
            if (1 < uVar11 - 0x419) goto LAB_0025bd24;
            DAT_0047698c = sVar6;
            iVar8 = ap_is_log_enable();
            if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
              __android_log_print(6,&DAT_002fd634,":: read name not skip!");
            }
            uVar13 = (uint)*puVar10;
          }
        }
LAB_0025bcd0:
        DAT_0047698c = DAT_0047698c + 1;
        goto LAB_0025bcd8;
      }
      if (uVar11 == 0x43e) goto LAB_0025bcd0;
      if (uVar11 < 0x43f) {
        if (uVar11 - 0x433 < 2) goto LAB_0025bcd0;
      }
      else if (((uVar11 == 0xc35) || (uVar11 == 0xc60)) || (uVar11 == 0xc03)) goto LAB_0025bcd0;
    }
    else {
LAB_0025bcd8:
      if (uVar13 == 0x406) {
        dm_acl_get_bd_addr_by_handle(&local_34,puVar10[2]);
LAB_0025bd4a:
        iVar8 = FUN_0025b4ec(DAT_0047f348,&local_34);
        sVar6 = DAT_0047698c;
        if ((iVar8 == 0) ||
           (iVar8 = FUN_0025b4ec(DAT_0047f34c,&local_34), sVar6 = DAT_0047698c, iVar8 == 0))
        goto LAB_0025bd24;
        uVar13 = (uint)*puVar10;
      }
      else if ((uVar13 == 0x419) || (uVar13 == 0x405)) {
        local_34 = *(undefined4 *)(puVar10 + 2);
        uStack_30 = *(undefined4 *)(puVar10 + 4);
        goto LAB_0025bd4a;
      }
      if ((uVar13 & 0xfdff) == 0x41b) {
        for (piVar9 = DAT_0047f348; piVar4 = DAT_0047f34c, piVar9 != (int *)0x0;
            piVar9 = (int *)*piVar9) {
          if ((*(short *)piVar9[1] == 0x41b) &&
             (sVar6 = DAT_0047698c, ((short *)piVar9[1])[2] == puVar10[2])) goto LAB_0025bd24;
        }
        for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          if ((*(short *)piVar4[1] == 0x41b) &&
             (sVar6 = DAT_0047698c, ((short *)piVar4[1])[2] == puVar10[2])) goto LAB_0025bd24;
        }
      }
      sVar6 = DAT_0047698c;
      if ((uVar2 & 0xfdff) != 0) break;
    }
LAB_0025bd24:
    DAT_0047698c = sVar6;
    puVar7 = (undefined4 *)*puVar3;
    puVar12 = puVar3;
    sVar6 = DAT_0047698c;
  } while( true );
  if (uVar11 != 0xc35) {
    FUN_0025b244(1,puVar10);
    DAT_0047698c = DAT_0047698c + -1;
  }
  uVar5 = puVar10[1];
  uVar2 = *puVar10;
  *(undefined1 *)(puVar10 + 1) = 0;
  *puVar10 = (ushort)uVar11;
  iVar8 = CsrBtHcishimHciCommandReq(puVar10);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0,"BLUESTACK_PANIC");
  }
  *puVar10 = uVar2;
  *(char *)(puVar10 + 1) = (char)uVar5;
  *puVar12 = *puVar3;
  CsrPmemFree(puVar3);
  goto LAB_0025bc5c;
}
