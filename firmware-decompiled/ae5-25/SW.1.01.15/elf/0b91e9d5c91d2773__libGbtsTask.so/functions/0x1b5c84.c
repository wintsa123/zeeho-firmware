// 功能：实现 CsrBtCmSdcServiceSearchCfmHandler：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、FUN_001b4b10，使用字符串 "%s sdcSearchList is null"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmSdcServiceSearchCfmHandler
// 地址：0x1b5c84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcServiceSearchCfmHandler(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;

  iVar3 = __stack_chk_guard;
  iVar8 = *param_1;
  if (param_1[0x55] == 0) {
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
      __android_log_print(4,&DAT_002fd634,"%s sdcSearchList is null",
                          "CsrBtCmSdcServiceSearchCfmHandler");
    }
  }
  else if ((*(char *)((int)param_1 + 0x16e) == '\0') && (param_1[0x5a] == 0x29)) {
    uVar1 = *(ushort *)(iVar8 + 0x18);
    *(undefined2 *)((int)param_1 + 0x1a2) = 8;
    *(ushort *)(param_1 + 0x68) = uVar1;
    if (uVar1 < 0x1808) {
      if (uVar1 < 0x1805) {
        if (uVar1 != 0) goto LAB_001b5e40;
        iVar9 = param_1[0x56];
        uVar1 = *(ushort *)(param_1 + 0x57);
        if ((uint)uVar1 < (uint)*(ushort *)(iVar9 + 0x20)) {
          iVar10 = *(int *)(iVar9 + 0x1c);
          uVar4 = CsrPmemAlloc(0x10);
          uVar2 = *(ushort *)(iVar8 + 0x10);
          *(undefined4 *)(iVar10 + (uint)uVar1 * 4) = uVar4;
          puVar11 = *(undefined4 **)(*(int *)(iVar9 + 0x1c) + (uint)*(ushort *)(param_1 + 0x57) * 4)
          ;
          uVar4 = CsrPmemAlloc((uint)uVar2 << 2);
          uVar1 = *(ushort *)(param_1 + 0x57);
          iVar10 = *(int *)(iVar9 + 0x1c);
          *puVar11 = uVar4;
          iVar12 = *(int *)(iVar10 + (uint)uVar1 * 4);
          uVar4 = CsrPmemAlloc(*(undefined2 *)(iVar8 + 0x10));
          uVar1 = *(ushort *)(param_1 + 0x57);
          iVar10 = *(int *)(iVar9 + 0x1c);
          *(undefined4 *)(iVar12 + 4) = uVar4;
          iVar12 = *(int *)(iVar10 + (uint)uVar1 * 4);
          uVar4 = CsrPmemAlloc(*(undefined2 *)(iVar8 + 0x10));
          iVar10 = *(int *)(iVar9 + 0x1c);
          uVar14 = (uint)*(ushort *)(param_1 + 0x57);
          *(undefined4 *)(iVar12 + 8) = uVar4;
          *(undefined2 *)(*(int *)(iVar10 + uVar14 * 4) + 0xc) = *(undefined2 *)(iVar8 + 0x10);
          uVar7 = 0;
          if (*(short *)(iVar8 + 0x10) != 0) {
            uVar5 = 0;
            iVar12 = 0;
            while( true ) {
              iVar13 = *(int *)(iVar8 + 0x14) + iVar12;
              iVar6 = *(int *)(*(int *)(iVar10 + (uint)*(ushort *)(param_1 + 0x57) * 4) + 8);
              *(uint *)(**(int **)(iVar10 + uVar14 * 4) + iVar12) =
                   (uint)*(byte *)(iVar13 + 3) |
                   (uint)*(byte *)(*(int *)(iVar8 + 0x14) + iVar12) << 0x18 |
                   (uint)*(byte *)(iVar13 + 2) << 8 | (uint)*(byte *)(iVar13 + 1) << 0x10;
              iVar12 = iVar12 + 4;
              *(undefined1 *)(iVar6 + uVar5) = *(undefined1 *)(iVar9 + 0x26);
              *(undefined1 *)
               (*(int *)(*(int *)(*(int *)(iVar9 + 0x1c) + (uint)*(ushort *)(param_1 + 0x57) * 4) +
                        4) + uVar5) = 0xff;
              uVar5 = uVar5 + 1;
              uVar7 = (uint)*(ushort *)(iVar8 + 0x10);
              if (uVar7 <= uVar5) break;
              iVar10 = *(int *)(iVar9 + 0x1c);
              uVar14 = (uint)*(ushort *)(param_1 + 0x57);
            }
          }
          if (*(int *)(iVar9 + 0x14) == 0) {
            if (*(char *)(iVar9 + 0x26) == '\0') {
              iVar10 = *(int *)(iVar9 + 0x1c);
              *(undefined2 *)((int)param_1 + 0x15e) = 0;
              *(undefined2 *)(param_1 + 0x58) = 1;
              FUN_001b4b10(*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8),1,
                           *(undefined4 *)
                            **(undefined4 **)(iVar10 + (uint)*(ushort *)(param_1 + 0x57) * 4));
            }
            else {
              FUN_001b4b78(param_1,iVar9);
              *(short *)(param_1 + 0x57) = (short)param_1[0x57] + 1;
              FUN_001b4e04(param_1,iVar9);
            }
          }
          else {
            FUN_001b4cc8(param_1 + 0x56,
                         **(undefined4 **)
                           (*(int *)(iVar9 + 0x1c) + (uint)*(ushort *)(param_1 + 0x57) * 4),uVar7,0,
                         0xc);
            param_1[0x5a] = 0x2a;
            *(short *)(param_1 + 0x57) = (short)param_1[0x57] + 1;
          }
          goto LAB_001b5e26;
        }
        goto LAB_001b5e1a;
      }
    }
    else if (uVar1 != 0x180d) {
LAB_001b5e40:
      if (*(int *)(param_1[0x56] + 0x14) == 0) {
        FUN_001b4e04(param_1);
      }
      else {
        FUN_001b4cc8(param_1 + 0x56,0,0,uVar1,8);
        sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
      }
      goto LAB_001b5e26;
    }
    if (*(int *)(param_1[0x56] + 0x14) != 0) {
      FUN_001b4cc8(param_1 + 0x56,0,0,uVar1,8);
    }
  }
LAB_001b5e1a:
  sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
LAB_001b5e26:
  CsrPmemFree(*(undefined4 *)(iVar8 + 0x14));
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar8 + 0x20));
  return;
}
