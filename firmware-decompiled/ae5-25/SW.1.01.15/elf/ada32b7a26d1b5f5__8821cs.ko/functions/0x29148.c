// 功能：功能未能确认；可见对 _rtw_memcpy、rtw_report_sec_ie 的调用。
// 名称：rtw_restruct_sec_ie
// 地址：0x29148
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_restruct_sec_ie(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x1e64) - 3U < 2) {
    if ((*(uint *)(param_1 + 0x18) & 0x100) != 0) {
      iVar3 = 0xdd;
      goto LAB_000291fe;
    }
    iVar3 = 0xdd;
LAB_00029174:
    _rtw_memcpy(param_2,param_1 + 0x24e0,*(byte *)(param_1 + 0x24e1) + 2);
    iVar2 = *(byte *)(param_1 + 0x24e1) + 2;
    rtw_report_sec_ie(param_1,iVar3,param_1 + 0x24e0);
  }
  else {
    if (*(int *)(param_1 + 0x1e64) - 6U < 2) {
      if ((*(uint *)(param_1 + 0x18) & 0x100) == 0) {
        iVar3 = 0x30;
        goto LAB_00029174;
      }
      iVar3 = 0x30;
    }
    else {
      if ((*(uint *)(param_1 + 0x18) & 0x100) == 0) {
        iVar2 = 0;
        goto LAB_0002921a;
      }
      iVar3 = 0;
    }
LAB_000291fe:
    _rtw_memcpy(param_2,param_1 + 0x1bb4,*(undefined4 *)(param_1 + 0x1db4));
    iVar2 = *(int *)(param_1 + 0x1db4);
  }
  if (iVar3 == 0x30) {
    uVar1 = FUN_000264b4(param_1,param_1 + 0x94);
    iVar2 = rtw_pmkid_sync_rsn(param_1,param_2,iVar2,uVar1);
  }
LAB_0002921a:
  if (2 < *(int *)(param_1 + 0x1e4c)) {
    _rtw_memcpy(*(byte *)(param_1 + 0x24e1) + 2 + param_2,param_1 + 0x1e3c);
    iVar2 = iVar2 + *(int *)(param_1 + 0x1e4c);
    RTW_BUF_DUMP_SEL(4,0,"update IE for RSNX :",0,param_2,iVar2);
  }
  return iVar2;
}
