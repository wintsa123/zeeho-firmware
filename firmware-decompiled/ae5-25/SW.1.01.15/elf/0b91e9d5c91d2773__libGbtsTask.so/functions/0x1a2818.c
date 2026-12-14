// 功能：实现 CsrBtCmMapScoPcmResHandler：处理相关业务逻辑；调用 CsrCmnListSearch、CsrBtCmDmLocalQueueHandler、dm_sync_connect_rsp、CsrPmemFree、CsrBtCmDmFindFreePcmSlot，使用字符串 "%s set pcmSlot[%d] SCOBUSY_ACCEPT"，并访问全局量 LAB_001a287a，根据条件分支处理。
// 名称：CsrBtCmMapScoPcmResHandler
// 地址：0x1a2818
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmMapScoPcmResHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  int local_20;
  int local_1c;

  iVar9 = *param_1;
  local_1c = __stack_chk_guard;
  iVar3 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar9 + 4);
  if (iVar3 == 0) {
    CsrBtCmDmLocalQueueHandler();
    goto LAB_001a287a;
  }
  iVar3 = *(int *)(iVar3 + 0xc);
  piVar10 = (int *)(iVar3 + 0x10);
  returnAclConnectionElement(param_1,*piVar10,*(undefined4 *)(iVar3 + 0x14),&local_20);
  if (*(short *)(iVar3 + 0xae) == -2) {
    if (*(char *)(iVar9 + 8) != '\0') {
      dm_sync_connect_rsp(piVar10,*(char *)(iVar9 + 8),0,0,0,0,0,0);
      CsrBtCmDmLocalQueueHandler();
      goto LAB_001a287a;
    }
    iVar7 = *(int *)(iVar9 + 0xc);
    if (iVar7 != 0) {
      uVar4 = *(undefined4 *)(iVar7 + 8);
      uVar1 = *(undefined2 *)(iVar7 + 0xc);
      *(undefined4 *)(iVar3 + 0xb0) = *(undefined4 *)(iVar7 + 4);
      uVar2 = *(undefined2 *)(iVar7 + 0xe);
      *(undefined4 *)(iVar3 + 0xb4) = uVar4;
      *(undefined2 *)(iVar3 + 0xb8) = uVar1;
      *(undefined2 *)(iVar3 + 0xba) = uVar2;
      *(undefined1 *)(iVar3 + 0xbc) = *(undefined1 *)(iVar7 + 0x10);
      *(ushort *)(iVar3 + 0xbe) =
           ~((ushort)~(ushort)(((uint)**(ushort **)(iVar9 + 0xc) << 0x16) >> 0x10) >> 6);
      CsrPmemFree();
    }
    if ((*(short *)(local_20 + 0x70) == 2) &&
       (uVar6 = *(ushort *)(iVar3 + 0xbe) & 0xfff8, *(ushort *)(iVar3 + 0xbe) = uVar6,
       uVar6 == 0xffc0)) {
      dm_sync_connect_rsp(piVar10,0xe,0,0,0,0,0,0);
      CsrBtCmDmLocalQueueHandler();
      goto LAB_001a287a;
    }
    uVar8 = (uint)*(byte *)(iVar9 + 0x10);
    if (uVar8 == 0xfe) {
      iVar9 = *(int *)(iVar3 + 0x14);
      *(undefined1 *)(iVar3 + 0xc0) = 0;
      param_1[0x30] = *piVar10;
      param_1[0x31] = iVar9;
      uVar1 = *(undefined2 *)(iVar3 + 0xbe);
    }
    else {
      if ((uVar8 == 0) || ((uVar8 < 5 && (*(short *)((int)param_1 + uVar8 * 2 + 0xc6) == -1)))) {
        *(byte *)(iVar3 + 0xc0) = *(byte *)(iVar9 + 0x10);
      }
      else {
        bVar11 = *(char *)(iVar9 + 0x11) != '\0';
        bVar5 = bVar11 || uVar8 == 0xff;
        if (!bVar11 && uVar8 != 0xff) {
          dm_sync_connect_rsp(piVar10,0xd,0,0,bVar5,bVar5,bVar5,bVar5);
          CsrBtCmDmLocalQueueHandler();
          goto LAB_001a287a;
        }
        uVar8 = CsrBtCmDmFindFreePcmSlot(param_1);
        *(char *)(iVar3 + 0xc0) = (char)uVar8;
        if (4 < uVar8) goto LAB_001a2860;
      }
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
        __android_log_print(4,&DAT_002fd634,"%s set pcmSlot[%d] SCOBUSY_ACCEPT",
                            "CsrBtCmMapScoPcmResHandler",*(undefined1 *)(iVar3 + 0xc0));
      }
      if (*(byte *)(iVar3 + 0xc0) != 0) {
        *(undefined2 *)((int)param_1 + (uint)*(byte *)(iVar3 + 0xc0) * 2 + 0xc6) = 0xfffe;
      }
      iVar9 = *(int *)(iVar3 + 0x14);
      param_1[0x30] = *piVar10;
      param_1[0x31] = iVar9;
      uVar1 = *(undefined2 *)(iVar3 + 0xbe);
    }
    dm_sync_connect_rsp(piVar10,0,*(undefined4 *)(iVar3 + 0xb0),*(undefined4 *)(iVar3 + 0xb4),
                        *(undefined2 *)(iVar3 + 0xb8),*(undefined2 *)(iVar3 + 0xba),
                        *(undefined1 *)(iVar3 + 0xbc),uVar1);
  }
  else {
LAB_001a2860:
    dm_sync_connect_rsp(piVar10,0xd,0,0,0,0,0,0);
    CsrBtCmDmLocalQueueHandler();
  }
LAB_001a287a:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
