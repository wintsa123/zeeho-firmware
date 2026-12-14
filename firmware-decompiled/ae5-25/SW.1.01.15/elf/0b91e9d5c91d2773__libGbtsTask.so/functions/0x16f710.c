// 功能：实现 CsrBtAvrcpCtSetVolumeReqHandler：设置、写入或发送数据；调用 CsrBtAvrcpCtSetVolumeCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtAvrcpCtSetAbsoluteVolumeCmdSend，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtSetVolumeReqHandler
// 地址：0x16f710
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtSetVolumeReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0xc);
  iVar2 = CsrBtAvrcpCtSetVolumeCfmBuild(*(undefined1 *)(iVar7 + 4));
  uVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar7 + 4));
  iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar3,0x104,1);
  iVar6 = __stack_chk_guard;
  if (iVar4 == 0x8000) {
    uVar5 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar3,iVar2,*(undefined2 *)(iVar7 + 2),0x17);
    iVar4 = CsrBtAvrcpCtSetAbsoluteVolumeCmdSend(uVar3,uVar5,*(undefined1 *)(iVar7 + 5));
    iVar6 = __stack_chk_guard;
    if (iVar4 == 0) {
      *(undefined2 *)(iVar2 + 4) = 0x800e;
      *(undefined2 *)(iVar2 + 6) = 0x11;
      if (iVar1 == iVar6) {
        CsrBtAvrcpCtCompletePendingMsg(uVar5);
        return;
      }
    }
    else {
      iVar6 = ap_is_log_enable();
      if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
        if (iVar1 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,0x312f74);
        return;
      }
    }
  }
  else {
    *(short *)(iVar2 + 4) = (short)iVar4;
    *(undefined2 *)(iVar2 + 6) = 0x11;
    if (iVar1 == iVar6) {
      CsrBtAvrcpMessagePut(*(undefined2 *)(iVar7 + 2),iVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
