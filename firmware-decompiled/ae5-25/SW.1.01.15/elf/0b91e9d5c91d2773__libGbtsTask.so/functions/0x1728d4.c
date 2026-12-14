// 功能：实现 CsrBtAvrcpCtImagingClientDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrCmnListSearchOffsetUint8、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_00172962，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtImagingClientDisconnectIndHandler
// 地址：0x1728d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtImagingClientDisconnectIndHandler(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0xc);
  iVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar5 + 2));
  if (iVar3 == 0) {
    if (((*(short *)(iVar5 + 6) == 0x33) && (*(short *)(iVar5 + 4) == 0)) &&
       (*(char *)(iVar5 + 3) == '\0')) {
      puVar4 = (undefined2 *)CsrPmemAlloc(4);
      *puVar4 = 0x201;
      uVar1 = *(undefined1 *)(iVar5 + 2);
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 1) = uVar1;
      if (iVar2 == __stack_chk_guard) {
        CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar4);
        return;
      }
      goto LAB_00172962;
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0xd2) = 0;
    if (((*(short *)(iVar5 + 6) == 0x33) && (*(short *)(iVar5 + 4) == 0)) &&
       (*(char *)(iVar5 + 3) == '\0')) {
      *(undefined1 *)(iVar3 + 0xd2) = 4;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00172962:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
