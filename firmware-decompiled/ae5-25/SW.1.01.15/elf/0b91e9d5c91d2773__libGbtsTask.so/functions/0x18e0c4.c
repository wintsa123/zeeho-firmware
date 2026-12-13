// 功能：功能未能确认；可见对 CsrBtSdInfoGetTag、CsrUtf8StringLengthInBytes 的调用。
// 名称：CsrBtSdCmReadRemoteNameCfmHandler
// 地址：0x18e0c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCmReadRemoteNameCfmHandler(int *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint __n;
  void *local_28;
  int local_24;

  iVar4 = *param_1;
  local_24 = __stack_chk_guard;
  if (*(int *)(iVar4 + 0x10) == 0xc0000) {
    uVar3 = CsrBtSdInfoGetTag(*(undefined2 *)(param_1[4] + 0xd4),*(undefined4 *)(param_1[4] + 0xd8),
                              &local_28,9);
    uVar1 = CsrUtf8StringLengthInBytes(*(undefined4 *)(iVar4 + 0xc));
    __n = (uint)uVar1;
    if ((__n != uVar3) || (iVar2 = memcmp(local_28,*(void **)(iVar4 + 0xc),__n), iVar2 != 0)) {
      CsrBtSdUtilInfoRemoveTag(param_1,param_1 + 4,8);
      CsrBtSdUtilInfoUpdateTag(param_1,param_1 + 4,9,__n,*(undefined4 *)(iVar4 + 0xc));
      iVar2 = param_1[4];
      *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0x10;
      CsrBtSdUtilUpdateTrustedDeviceList(iVar2);
    }
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"SdCmReadRemoteNameCfmHandler:%d resultCode=0x%02x",
                        (char)param_1[2],*(undefined2 *)(iVar4 + 0x10));
  }
  if ((char)param_1[2] == '\x01') {
    CsrBtSdCmReadRemoteNameContinue(param_1);
  }
  else if ((char)param_1[2] == '\x02') {
    CsrBtSdCmServiceSearchContinue(param_1);
  }
  CsrBtCmFreeUpstreamMessageContents(0x104,iVar4);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
