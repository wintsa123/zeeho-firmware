// 功能：实现 CsrBtPacSetBackFolderReqHandler：设置、写入或发送数据；调用 CsrBtPbGetFolderId、FUN_00151c28、CsrBtPacSetBackFolderCfmSend、ObexUtilSetPathRequestEx、__stack_chk_fail，操作全局量 DAT_001517c5，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacSetBackFolderReqHandler
// 地址：0x1522bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacSetBackFolderReqHandler(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_24;
  undefined2 local_20;
  int local_1c;

  local_28 = 0;
  local_1c = __stack_chk_guard;
  local_24 = 0x2e002e00;
  local_20 = 0;
  local_27 = 0;
  local_26 = 0;
  uVar1 = CsrBtPbGetFolderId(*(undefined2 *)(param_1 + 0x16),&local_24);
  iVar2 = FUN_00151c28(*(undefined2 *)(param_1 + 0x10),uVar1);
  if (iVar2 == 0) {
    CsrBtPacSetBackFolderCfmSend(param_1,0x44);
    uVar1 = 0;
  }
  else {
    *(short *)(param_1 + 0x18) = (short)uVar1;
    *(undefined2 *)(param_1 + 0x12) = 5;
    uVar1 = ObexUtilSetPathRequestEx(*(undefined4 *)(param_1 + 4),3,&local_28,0,0,0,0,&DAT_001517c5)
    ;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
