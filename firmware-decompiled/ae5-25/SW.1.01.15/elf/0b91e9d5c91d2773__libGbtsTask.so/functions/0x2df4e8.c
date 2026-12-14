// 功能：实现 CsrBtGattAdvertiseReqHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattNewReqHandler、__stack_chk_fail，使用字符串 "%s gattId:%04X enable:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattAdvertiseReqHandler
// 地址：0x2df4e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAdvertiseReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0xc);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s gattId:%04X enable:%d","CsrBtGattAdvertiseReqHandler",
                        *(undefined4 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 8));
  }
  iVar2 = CsrBtGattNewReqHandler
                    (param_1,*(undefined4 *)(param_1 + 0xc),0x10000,*(undefined4 *)(iVar4 + 4),
                     &DAT_002df0cd,0,0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    if (iVar2 == 0) {
      pcVar3 = "false";
    }
    else {
      pcVar3 = "success";
    }
    __android_log_print(4,&DAT_002fd634,"CsrBtGattNewReqHandler %s",pcVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
