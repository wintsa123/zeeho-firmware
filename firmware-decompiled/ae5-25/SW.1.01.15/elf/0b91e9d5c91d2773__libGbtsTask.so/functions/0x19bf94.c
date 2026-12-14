// 功能：实现 CsrBtCmDmHciInquiryCancelCompleteHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmStartInquiry、CsrBtCmFlushCmCacheStartTimer，操作全局量 DAT_002fd634、LAB_0019c046，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciInquiryCancelCompleteHandler
// 地址：0x19bf94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciInquiryCancelCompleteHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x31620c,0x316190,*(undefined1 *)(iVar3 + 4),param_1[9],
                        param_1[10]);
  }
  if (*(char *)(iVar3 + 4) == '\0') {
    if (param_1[10] == 6) goto LAB_0019c046;
    iVar2 = ap_is_log_enable();
joined_r0x0019bfd2:
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x316240,param_1[9]);
    }
    if (param_1[9] != 0) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmStartInquiry(param_1);
        return;
      }
      goto LAB_0019c0aa;
    }
    CsrBtCmFlushCmCacheStartTimer(param_1);
    param_1[10] = 0;
    *(undefined1 *)((int)param_1 + 0x122) = 0;
    param_1[0x49] = 1000;
  }
  else {
    if (param_1[10] == 6) {
LAB_0019c046:
      param_1[10] = 2;
      iVar2 = ap_is_log_enable();
      goto joined_r0x0019bfd2;
    }
    if (param_1[10] == 2) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,0x316280,*(undefined1 *)(iVar3 + 4));
      }
      param_1[10] = 6;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,0x3162b0);
      }
      if (iVar1 == __stack_chk_guard) {
        dm_hci_inquiry_cancel(0);
        return;
      }
      goto LAB_0019c0aa;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0019c0aa:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
