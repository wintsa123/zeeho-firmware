// 功能：实现 CsrBtAvDisconnectReqHandler：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream，使用字符串 "BtAvDisconnectReqHandler conState:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtAvDisconnectReqHandler
// 地址：0x162eec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvDisconnectReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x774);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtAvDisconnectReqHandler conState:%d",
                        *(undefined4 *)((uint)*(byte *)(iVar4 + 2) * 0x38 + param_1 + 0x6f8));
  }
  uVar3 = (uint)*(byte *)(iVar4 + 2);
  iVar2 = *(int *)(uVar3 * 0x38 + param_1 + 0x6f8);
  if (iVar2 == 3) {
    iVar2 = param_1;
    do {
      if (*(byte *)(iVar2 + 0x1b3) == uVar3) {
        if ((*(int *)(iVar2 + 0x198) == 0) || (6 < *(int *)(iVar2 + 400) - 6U)) {
          uVar3 = (uint)*(byte *)(iVar2 + 0x1b3);
          if (*(int *)(iVar2 + 400) == 3) {
            *(undefined4 *)(iVar2 + 400) = 0xe;
            uVar3 = (uint)*(byte *)(iVar4 + 2);
          }
        }
        else {
          CsrBtCml2caDisconnectReq_struct(*(int *)(iVar2 + 0x198),0);
          CsrBtCmPutMessageDownstream();
          uVar3 = (uint)*(byte *)(iVar4 + 2);
        }
      }
      iVar2 = iVar2 + 0x1bc;
    } while (iVar2 != param_1 + 0x6f0);
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(uVar3 * 0x38 + param_1 + 0x714),0);
    CsrBtCmPutMessageDownstream();
    *(undefined4 *)(param_1 + (uint)*(byte *)(iVar4 + 2) * 0x38 + 0x6f8) = 4;
  }
  else if (iVar2 != 4) {
    CsrBtAvDisconnectIndSend(*(undefined2 *)(param_1 + 0x78e),uVar3,0,0x8006,0x14);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
