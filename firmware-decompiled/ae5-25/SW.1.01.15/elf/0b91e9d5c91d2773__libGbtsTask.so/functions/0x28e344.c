// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilBllGetDataPointerEx、CsrBtUtilBllCreateNewEntry，使用字符串 "cmnSdcRfcCallResultFunc"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0028e344
// 地址：0x28e344
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028e344(undefined4 param_1,undefined2 *param_2,int param_3,int param_4,short param_5,
                 char param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  undefined2 local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
    pcVar4 = *(code **)(param_2 + 2);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"cmnSdcRfcCallResultFunc");
    pcVar4 = *(code **)(param_2 + 2);
  }
  if (pcVar4 == (code *)0x0) {
    if (param_4 == 0 && param_5 == 0xc) {
      if (*(int *)(param_2 + 4) == 0) {
        uVar3 = *(uint *)(param_3 + 0x14);
      }
      else {
        uVar3 = (uint)*(ushort *)(*(int *)(param_3 + 0x40) + *(int *)(param_3 + 0x14) * 2);
      }
      uVar2 = CsrBtUtilBllGetDataPointerEx(*(undefined4 *)(param_3 + 0x48),uVar3,&local_2e);
      uVar2 = CsrBtUtilBllCreateNewEntry(0,uVar2,local_2e);
      CsrBtUtilBllSetDataPointerEx(*(undefined4 *)(param_3 + 0x48),uVar3,0);
      (**(code **)(param_2 + 8))
                (param_1,*(undefined1 *)(param_3 + 0x26),*(undefined4 *)(param_3 + 0x28),
                 *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                 *(undefined2 *)(param_3 + 0x1e),*(undefined1 *)(param_3 + 0x2d),
                 *(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x34),
                 (short)*(undefined4 *)(param_3 + 0x38),0,0xc,uVar2);
    }
    else {
      cVar5 = *(char *)(param_3 + 0x26);
      if ((cVar5 != -1) && (*(char *)(param_3 + 0x2e) != '\0')) {
        CsrBtCmUnRegisterReqSend(cVar5);
        cVar5 = *(char *)(param_3 + 0x26);
      }
      (**(code **)(param_2 + 8))
                (param_1,cVar5,0,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),0,0,
                 *(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x34),
                 (short)*(undefined4 *)(param_3 + 0x38),param_4,param_5,0);
    }
    if (param_6 != '\0') {
      if (*(char *)(param_2 + 10) == '\0') {
        CsrBtCmSdcReleaseResourcesReq_struct
                  (*param_2,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                   *(undefined1 *)(param_3 + 0x26));
        CsrBtCmPutMessageDownstream();
      }
      else {
        CsrBtCmSdcReleaseResourcesReq_struct
                  (*param_2,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8));
        CsrBtCmPutMessageDownstream();
      }
    }
  }
  else if (param_4 == 0 && param_5 == 0xc) {
    (*pcVar4)(param_1,*(undefined4 *)(param_3 + 0x48),*(undefined4 *)(param_3 + 4),
              *(undefined4 *)(param_3 + 8),0,0xc);
    *(undefined4 *)(param_3 + 0x48) = 0;
  }
  else {
    (*pcVar4)(param_1,0,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),param_4,param_5);
  }
  FUN_0028e2b4(param_2,param_3);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
