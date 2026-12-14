// 功能：实现 CsrBtPacSetFolderReqHandler：设置、写入或发送数据；调用 CsrBtPacSetFolderCfmSend、CsrBtPbGetFolderId、FUN_00151c28、CsrPmemFree、ObexUtilSetPathRequestEx，操作全局量 DAT_001517c5，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacSetFolderReqHandler
// 地址：0x152214
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacSetFolderReqHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  int local_24;

  local_28 = 0xb;
  local_27 = 0;
  local_24 = __stack_chk_guard;
  local_26 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    CsrBtPacSetFolderCfmSend(param_1,0x44);
    uVar1 = 0;
  }
  else {
    uVar1 = CsrBtPbGetFolderId(*(undefined2 *)(param_1 + 0x16),*(int *)(param_2 + 4));
    iVar2 = FUN_00151c28(*(undefined2 *)(param_1 + 0x10),uVar1);
    if (iVar2 == 0) {
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      CsrBtPacSetFolderCfmSend(param_1,0x44);
      uVar1 = 0;
    }
    else {
      *(short *)(param_1 + 0x18) = (short)uVar1;
      *(undefined2 *)(param_1 + 0x12) = 4;
      uVar1 = ObexUtilSetPathRequestEx
                        (*(undefined4 *)(param_1 + 4),2,&local_28,param_2 + 4,0,0,0,&DAT_001517c5);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
