// 功能：实现 CsrBtMapcSetOwnerStatusReqHandler：设置、写入或发送数据；调用 CsrBtObexUtilAddApplicationParametersHeaderField、strlen、CsrPmemFree、ObexUtilPutRequestEx、__stack_chk_fail，使用字符串 "x-bt/ownerStatus"，并访问全局量 DAT_00153429，根据条件分支处理。
// 名称：CsrBtMapcSetOwnerStatusReqHandler
// 地址：0x156464
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcSetOwnerStatusReqHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  char *pcVar3;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined2 local_30;
  int local_2c;

  local_38[0] = *(undefined1 *)(param_2 + 2);
  local_2c = __stack_chk_guard;
  local_34 = 0x150d;
  local_3c = 0;
  local_30 = 0;
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_3c,0,0x1c,1,local_38);
  pcVar3 = *(char **)(param_2 + 4);
  if (pcVar3 != (char *)0x0) {
    sVar2 = strlen(pcVar3);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_3c,uVar1,0x1d,sVar2 & 0xff,pcVar3);
  }
  pcVar3 = *(char **)(param_2 + 8);
  if (pcVar3 != (char *)0x0) {
    sVar2 = strlen(pcVar3);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_3c,uVar1,0x1e,sVar2 & 0xff,pcVar3);
  }
  local_38[0] = *(undefined1 *)(param_2 + 0xc);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_3c,uVar1,0x21,1,local_38);
  pcVar3 = *(char **)(param_2 + 0x10);
  if (pcVar3 != (char *)0x0) {
    sVar2 = strlen(pcVar3);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_3c,uVar1,0x22,sVar2 & 0xff,pcVar3);
  }
  CsrPmemFree(*(undefined4 *)(param_2 + 4));
  CsrPmemFree(*(undefined4 *)(param_2 + 8));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x10));
  ObexUtilPutRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_34,0,"x-bt/ownerStatus",0,0,uVar1,&local_3c,0,0,
             &DAT_00153429,&DAT_00153fe9);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
