// 功能：实现 CsrBtSdRestartServiceSearchFull：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdrCreateAndInsertAttribute，使用字符串 "GocBtSdRestartServiceSearchFull"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdRestartServiceSearchFull
// 地址：0x1904f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdRestartServiceSearchFull(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_16;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"GocBtSdRestartServiceSearchFull");
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)(param_1 + 6),6);
  }
  *(undefined1 *)(param_1 + 6) = 6;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                        *(undefined1 *)(param_1 + 8),2);
  }
  *(undefined1 *)(param_1 + 8) = 2;
  uVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x100,&local_16);
  CsrBtUtilSdrCreateAndInsertAttribute(uVar2,local_16,1,0,0);
  CsrBtUtilSdrInsertPerformExtendedSearch(uVar2,local_16);
  CsrBtUtilSdcSearchStart
            (param_1,*(undefined4 *)(param_1 + 0x90),uVar2,
             *(undefined4 *)(*(int *)(param_1 + 0x10) + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
