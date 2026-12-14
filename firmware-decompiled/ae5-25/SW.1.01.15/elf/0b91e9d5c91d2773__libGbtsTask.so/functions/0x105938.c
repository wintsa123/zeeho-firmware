// 功能：实现 CsrBtHiddAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、ap_is_log_enable、get_log_level、__android_log_print、index，使用字符串 "GOC_BT_SD_REGISTER_SERVICE_RECORD_CFM SUCCESS…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHiddAppHandler
// 地址：0x105938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddAppHandler(int *param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  ushort *puVar7;
  uint uVar8;
  undefined4 uVar9;
  bool bVar10;
  ushort local_1e;
  int local_1c;

  iVar5 = *param_1;
  uVar8 = 0;
  local_1e = 0;
  local_1c = __stack_chk_guard;
  CsrSchedMessageGet(&local_1e,iVar5 + 4);
  puVar7 = *(ushort **)(iVar5 + 4);
  if (local_1e == 0x11e) {
    if (*puVar7 == 0x8009) {
      if (*(int *)(puVar7 + 4) == 0xf0000) {
        uVar9 = *(undefined4 *)(puVar7 + 2);
        sVar6 = 0;
        uVar4 = 4;
        iVar3 = iVar5;
        do {
          pcVar1 = (char *)(iVar3 + 0x368);
          iVar3 = iVar3 + -8;
          bVar10 = *pcVar1 != '\x01';
          if (bVar10) {
            uVar8 = uVar4;
          }
          uVar4 = uVar4 - 1 & 0xffff;
          if (!bVar10) {
            sVar6 = sVar6 + 1;
          }
        } while (uVar4 != 0xffff);
        if (sVar6 != 5) {
          iVar3 = iVar5 + uVar8 * 8;
          *(undefined1 *)(iVar3 + 0x348) = 1;
          uVar2 = *(undefined1 *)(iVar5 + 0x345);
          *(undefined4 *)(iVar3 + 0x34c) = uVar9;
          *(undefined1 *)(iVar3 + 0x349) = uVar2;
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,
                                "GOC_BT_SD_REGISTER_SERVICE_RECORD_CFM SUCCESS in index (%i)",uVar8)
            ;
          }
          FUN_00102a58(iVar5);
          puVar7 = *(ushort **)(iVar5 + 4);
          goto LAB_0010597c;
        }
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,
                              "GOC_BT_SD_REGISTER_SERVICE_RECORD_CFM ERROR, no more internal space in instance data to save the servicehandle"
                             );
          puVar7 = *(ushort **)(iVar5 + 4);
          goto LAB_0010597c;
        }
      }
      else {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"GOC_BT_SD_REGISTER_SERVICE_RECORD_CFM ERROR");
          puVar7 = *(ushort **)(iVar5 + 4);
          goto LAB_0010597c;
        }
      }
    }
    else {
      if (*puVar7 != 0x800a) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"Unknown sdPrim type in CsrBtAppHandler: %02X",*puVar7
                             );
        }
        CsrBtSdFreeUpstreamMessageContents(local_1e,puVar7);
        puVar7 = *(ushort **)(iVar5 + 4);
        goto LAB_0010597c;
      }
      if (*(int *)(puVar7 + 4) == 0xf0000) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,
                              "GOC_BT_SD_UNREGISTER_SERVICE_RECORD_CFM SUCCESS for index (%i)",
                              *(undefined2 *)(iVar5 + 0x342));
        }
        iVar3 = iVar5 + (uint)*(ushort *)(iVar5 + 0x342) * 8;
        *(undefined1 *)(iVar3 + 0x348) = 0;
        *(undefined1 *)(iVar3 + 0x349) = 0;
        *(undefined4 *)(iVar3 + 0x34c) = 0;
        *(undefined2 *)(iVar5 + 0x342) = 0;
        FUN_00102a58(iVar5);
      }
      else {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"GOC_BT_SD_UNREGISTER_SERVICE_RECORD_CFM ERROR");
          puVar7 = *(ushort **)(iVar5 + 4);
          goto LAB_0010597c;
        }
      }
    }
  }
  else {
    if (local_1e < 0x11f) {
      if (local_1e == 0x102) {
        handleScPrim(iVar5 + 0x20);
        puVar7 = *(ushort **)(iVar5 + 4);
        goto LAB_0010597c;
      }
      if (local_1e == 0x104) {
        CsrBtCmFreeUpstreamMessageContents(0x104,puVar7);
        puVar7 = *(ushort **)(iVar5 + 4);
        goto LAB_0010597c;
      }
    }
    else {
      if (local_1e == 0x120) {
        if (1 < *puVar7 - 0x8009) {
          handleHiddPrim(iVar5,puVar7);
          puVar7 = *(ushort **)(iVar5 + 4);
        }
        goto LAB_0010597c;
      }
      if (local_1e == 0x601) {
        CsrBccmdFreeUpstreamMessageContents(0x601,puVar7);
        puVar7 = *(ushort **)(iVar5 + 4);
        goto LAB_0010597c;
      }
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"####### unhandled event in hidd handler %x,",local_1e);
    }
  }
  puVar7 = *(ushort **)(iVar5 + 4);
LAB_0010597c:
  CsrPmemFree(puVar7);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
