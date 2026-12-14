// 功能：实现 CsrBtAvrcpCtGetAttributesReqHandler：查询、读取或获取所需数据；调用 CsrBtAvrcpCtGetAttributesCfmBuild、CsrCmnListSearchOffsetUint8、memcmp、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd，操作全局量 LAB_0016f15e、LAB_000e0a48，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtGetAttributesReqHandler
// 地址：0x16f038
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetAttributesReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__s1;
  bool bVar6;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  int local_2c;

  iVar5 = *(int *)(param_1 + 0xc);
  __s1 = (void *)(iVar5 + 6);
  local_2c = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtGetAttributesCfmBuild
                    (*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5),__s1);
  iVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar5 + 4));
  local_34 = 0;
  local_33 = 0;
  local_32 = 0;
  local_31 = 0;
  local_30 = 0;
  local_2f = 0;
  local_2e = 0;
  local_2d = 0;
  if (iVar3 == 0) {
    iVar4 = 0x8007;
  }
  else if ((((*(ushort *)(param_1 + 0x3c) < 0x104) || (*(ushort *)(iVar3 + 100) < 0x104)) ||
           (-1 < (int)((uint)*(ushort *)(iVar3 + 0x66) << 0x19))) ||
          (iVar4 = memcmp(__s1,&local_34,8), iVar4 == 0)) {
    iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(iVar3,0x103,1);
    if (iVar4 == 0x8009) {
      if ((-1 < (int)((uint)*(ushort *)(iVar3 + 0x66) << 0x19)) &&
         (0x103 < *(ushort *)(iVar3 + 100))) goto LAB_0016f15e;
    }
    else if (iVar4 == 0x8000) {
LAB_0016f15e:
      iVar4 = CsrBtAvrcpCtUtilMsgQueueAdd(iVar3,iVar2,*(undefined2 *)(iVar5 + 2),0x17);
      if ((*(short *)(iVar3 + 0xd0) != 0) && (*(char *)(iVar3 + 0xd2) != '\x05')) {
        *(int *)(iVar4 + 0x24) = iVar5;
        *(undefined4 *)(param_1 + 0xc) = 0;
        bVar6 = local_2c == __stack_chk_guard;
        *(undefined1 *)(iVar4 + 0x20) = *(undefined1 *)(iVar3 + 0x10);
        if (bVar6) {
LAB_000e0a48:
          CsrBtAvrcpCtInitiateImagingConnection(param_1,iVar3);
          return;
        }
        goto LAB_0016f192;
      }
      iVar5 = CsrBtAvrcpCtGetElementAttributesCmdSend(iVar3,iVar4,*(undefined4 *)(iVar5 + 0x10));
      iVar3 = __stack_chk_guard;
      if (iVar5 == 0) {
        *(undefined2 *)(iVar2 + 0x14) = 0x800e;
        *(undefined2 *)(iVar2 + 0x16) = 0x11;
        if (local_2c == iVar3) {
LAB_000e3584:
          CsrBtAvrcpCtCompletePendingMsg(iVar4);
          return;
        }
        goto LAB_0016f192;
      }
      goto LAB_0016f1a2;
    }
  }
  else {
    iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(iVar3,0x104,0);
    if (iVar4 == 0x8000) {
      iVar4 = CsrBtAvrcpCtUtilMsgQueueAdd(iVar3,iVar2,*(undefined2 *)(iVar5 + 2),0x1b);
      iVar1 = __stack_chk_guard;
      if ((*(short *)(iVar3 + 0xd0) != 0) && (*(char *)(iVar3 + 0xd2) != '\x05')) {
        *(int *)(iVar4 + 0x24) = iVar5;
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined1 *)(iVar4 + 0x20) = *(undefined1 *)(iVar3 + 0x10);
        if (local_2c == iVar1) goto LAB_000e0a48;
        goto LAB_0016f192;
      }
      iVar5 = CsrBtAvrcpCtGetItemAttributesCmdSend
                        (iVar3,iVar4,*(undefined1 *)(iVar5 + 5),*(undefined2 *)(iVar5 + 0xe),__s1,
                         *(undefined4 *)(iVar5 + 0x10));
      iVar3 = __stack_chk_guard;
      if (iVar5 == 0) {
        *(undefined2 *)(iVar2 + 0x14) = 0x800e;
        *(undefined2 *)(iVar2 + 0x16) = 0x11;
        if (local_2c != iVar3) goto LAB_0016f192;
        goto LAB_000e3584;
      }
LAB_0016f1a2:
      if (local_2c == __stack_chk_guard) {
        return;
      }
      goto LAB_0016f192;
    }
  }
  iVar3 = __stack_chk_guard;
  *(short *)(iVar2 + 0x14) = (short)iVar4;
  *(undefined2 *)(iVar2 + 0x16) = 0x11;
  if (local_2c == iVar3) {
    CsrBtAvrcpMessagePut(*(undefined2 *)(iVar5 + 2),iVar2);
    return;
  }
LAB_0016f192:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
