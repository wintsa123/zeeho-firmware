// 功能：实现 CsrBtSppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrMessageQueuePop、FUN_0017f8c0、CsrBtSppConnectedStateCmPortnegIndHandler、CsrBtSppInitStateSdsRegisterCfmHandler，操作全局量 PTR_CsrBtSppSaveMessage_004670f4、LAB_0017fd34，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtSppHandler
// 地址：0x17fcdc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppHandler(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort local_22;
  ushort *local_20;
  int local_1c;

  iVar4 = *param_1;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  local_20 = (ushort *)0x0;
  if (*(char *)(iVar4 + 0x46) == '\0') {
    CsrSchedMessageGet(&local_22,&local_20);
  }
  else {
    iVar2 = CsrMessageQueuePop(iVar4 + 0x48,&local_22,&local_20);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar4 + 0x46) = 0;
      CsrSchedMessageGet(&local_22,&local_20);
    }
  }
  puVar5 = local_20;
  *(ushort **)(iVar4 + 0x4c) = local_20;
  if (local_22 == 0x10b) {
    uVar3 = (uint)*local_20;
    if (uVar3 < 0x1b) {
      uVar1 = (uint)*(byte *)(iVar4 + 6);
      if ((code *)(&PTR_CsrBtSppSaveMessage_004670f4)[uVar1 * 0x1b + uVar3] != (code *)0x0) {
        (*(code *)(&PTR_CsrBtSppSaveMessage_004670f4)[uVar1 * 0x1b + uVar3])(iVar4);
        puVar5 = *(ushort **)(iVar4 + 0x4c);
        goto LAB_0017fd34;
      }
    }
    else {
      if (uVar3 == 0x7f) goto LAB_0017fd34;
      uVar1 = (uint)*(byte *)(iVar4 + 6);
    }
    FUN_0017f8c0(uVar1,iVar4 + 0x4c,uVar3,0x10b);
    puVar5 = *(ushort **)(iVar4 + 0x4c);
    goto LAB_0017fd34;
  }
  if (local_22 < 0x10c) {
    if (local_22 != 0x104) goto LAB_0017fdf8;
    uVar3 = (uint)*local_20;
    if (((uVar3 ^ 0x8000) < 0xe) &&
       (*(code **)(&DAT_00467310 + ((uVar3 ^ 0x8000) + (uint)*(byte *)(iVar4 + 6) * 0xe) * 4) !=
        (code *)0x0)) {
      (**(code **)(&DAT_00467310 + ((uVar3 ^ 0x8000) + (uint)*(byte *)(iVar4 + 6) * 0xe) * 4))
                (iVar4);
      puVar5 = *(ushort **)(iVar4 + 0x4c);
      goto LAB_0017fd34;
    }
    if (uVar3 != 0x8106) {
      if (uVar3 < 0x8107) {
        if (0x8101 < uVar3) {
          if (uVar3 < 0x8104) goto LAB_0017fdc2;
          goto LAB_0017ff08;
        }
        if (0x80ff < uVar3) goto LAB_0017ff08;
        if (uVar3 == 0x8001) goto LAB_0017ff0c;
        if (uVar3 != 0x800c) goto LAB_0017fdc2;
        uVar1 = (uint)*(byte *)(iVar4 + 6);
        if (uVar1 - 2 < 2) {
          CsrBtSppConnectedStateCmPortnegIndHandler(iVar4);
          puVar5 = *(ushort **)(iVar4 + 0x4c);
          goto LAB_0017fd34;
        }
      }
      else {
        if (uVar3 != 0x8702) {
          if (uVar3 < 0x8703) {
            if (uVar3 == 0x8107) {
              if (*(byte *)(iVar4 + 6) < 2) {
                CsrBtSppInitStateSdsRegisterCfmHandler(iVar4);
                puVar5 = *(ushort **)(iVar4 + 0x4c);
              }
              else {
                FUN_0017f8c0(*(byte *)(iVar4 + 6),iVar4 + 0x4c,0x8107,0x104);
                puVar5 = *(ushort **)(iVar4 + 0x4c);
              }
              goto LAB_0017fd34;
            }
            if (uVar3 == 0x8108) {
              switch(*(undefined1 *)(iVar4 + 6)) {
              case 1:
              case 3:
                CsrBtSppIdleOrConnectedStateSdsUnregisterCfmHandler(iVar4);
                puVar5 = *(ushort **)(iVar4 + 0x4c);
                break;
              case 2:
                CsrBtSppActivatedStateSdsUnregisterCfmHandler(iVar4);
                puVar5 = *(ushort **)(iVar4 + 0x4c);
                break;
              case 4:
                CsrBtSppDeactivateStateSdsUnregisterCfmHandler(iVar4);
                puVar5 = *(ushort **)(iVar4 + 0x4c);
                break;
              default:
                FUN_0017f8c0(*(undefined1 *)(iVar4 + 6),iVar4 + 0x4c,0x8108,0x104);
                puVar5 = *(ushort **)(iVar4 + 0x4c);
              }
              goto LAB_0017fd34;
            }
          }
          else {
            if (uVar3 == 0x8709) {
              if (*(char *)(iVar4 + 6) == '\x03') {
                CsrBtSppCmScoRenegotiateIndHandler(iVar4);
                puVar5 = *(ushort **)(iVar4 + 0x4c);
              }
              goto LAB_0017fd34;
            }
            if (uVar3 == 0x8717) {
              CsrBtSppCmMapScoPcmHandler(iVar4);
              puVar5 = *(ushort **)(iVar4 + 0x4c);
              goto LAB_0017fd34;
            }
            if (uVar3 == 0x8708) {
              CsrBtSppCmScoRenegotiateCfmHandler(iVar4);
              puVar5 = *(ushort **)(iVar4 + 0x4c);
              goto LAB_0017fd34;
            }
          }
LAB_0017fdc2:
          FUN_0017f8c0(*(undefined1 *)(iVar4 + 6),iVar4 + 0x4c,uVar3,0x104);
          puVar5 = *(ushort **)(iVar4 + 0x4c);
          goto LAB_0017fd34;
        }
LAB_0017ff08:
        uVar1 = (uint)*(byte *)(iVar4 + 6);
      }
      if (uVar1 == 1) {
        iVar2 = CsrBtUtilRfcConVerifyCmMsg(local_20);
        if (iVar2 != 0) goto LAB_0017ff18;
        uVar3 = (uint)*puVar5;
        uVar1 = (uint)*(byte *)(iVar4 + 6);
      }
      FUN_0017f8c0(uVar1,iVar4 + 0x4c,uVar3,local_22);
      puVar5 = *(ushort **)(iVar4 + 0x4c);
      goto LAB_0017fd34;
    }
LAB_0017ff0c:
    iVar2 = CsrBtUtilRfcConVerifyCmMsg(local_20);
    if (iVar2 != 0) {
LAB_0017ff18:
      CsrBtUtilRfcConCmMsgHandler(iVar4,*(undefined4 *)(iVar4 + 0xa4),*(undefined4 *)(iVar4 + 0x4c))
      ;
      puVar5 = *(ushort **)(iVar4 + 0x4c);
      goto LAB_0017fd34;
    }
  }
  else {
    if (local_22 == 0x60c) {
      if (*(code **)(iVar4 + 0xb8) == (code *)0x0) {
        FUN_0017f8c0(*(undefined1 *)(iVar4 + 6),iVar4 + 0x4c,*local_20);
        puVar5 = *(ushort **)(iVar4 + 0x4c);
      }
      else {
        (**(code **)(iVar4 + 0xb8))(iVar4);
        puVar5 = *(ushort **)(iVar4 + 0x4c);
      }
      goto LAB_0017fd34;
    }
    if (local_22 == 0xffff) {
      if (*local_20 == 0) {
        CsrBtSppEnvironmentCleanupHandler(iVar4);
        puVar5 = *(ushort **)(iVar4 + 0x4c);
      }
      goto LAB_0017fd34;
    }
LAB_0017fdf8:
    FUN_0017f8c0(*(undefined1 *)(iVar4 + 6),iVar4 + 0x4c,0xffff);
  }
  puVar5 = *(ushort **)(iVar4 + 0x4c);
LAB_0017fd34:
  CsrPmemFree(puVar5);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
