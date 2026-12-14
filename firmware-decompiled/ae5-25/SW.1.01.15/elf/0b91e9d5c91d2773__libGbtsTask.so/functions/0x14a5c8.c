// 功能：实现 CsrBtHidhCmSdcCloseInd：清理、释放相关资源或注销对象；调用 CsrBtHidhConnectCfmSend、freeSubInst、CsrBtCml2caConnectReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，操作全局量 LAB_000e7020、LAB_0014a670，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhCmSdcCloseInd
// 地址：0x14a5c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmSdcCloseInd(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = (uint)*(byte *)(param_1 + 0x12);
  if (*(int *)(param_1 + uVar2 * 0x78 + 0x28) == 0x12) {
    iVar3 = uVar2 * 0x78 + 0x28 + param_1;
    if (*(char *)((uVar2 + 1) * 0x78 + param_1 + 4) == '\0') {
      if (*(char *)(param_1 + 0x13) == '\0') {
        CsrBtHidhConnectCfmSend
                  (*(undefined2 *)(param_1 + 4),7,0x1a,*(undefined4 *)(iVar3 + 8),
                   *(undefined4 *)(iVar3 + 0xc),uVar2,0,0);
        uVar2 = (uint)*(byte *)(param_1 + 0x12);
      }
      if (iVar1 == __stack_chk_guard) goto LAB_000e7020;
      goto LAB_0014a670;
    }
    if (*(char *)(param_1 + 0x13) != '\0') {
LAB_000e7020:
      freeSubInst(param_1,uVar2);
      return;
    }
    CsrBtCml2caConnectReq_struct
              (CSR_BT_HIDH_IFACEQUEUE,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),0x11,
               0x11,0,*(undefined2 *)(param_1 + 0x380),0,0xffff);
    CsrBtCmPutMessageDownstream();
    *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x12) * 0x78 + 0x28) = 0x13;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0014a670:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
