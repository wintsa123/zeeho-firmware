// 功能：实现 CsrBtHoghAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrCmnListInit、CsrBtHoghRegisterReqSend、ap_is_log_enable，使用字符串 "CsrBtHoghAppInit"，并访问全局量 DAT_002e6509，根据条件分支处理。
// 名称：CsrBtHoghAppInit
// 地址：0x2e6780
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghAppInit(undefined4 *param_1)

{
  int iVar1;
  void *__s;
  int iVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x38);
  g_blehid_appInst = memset(__s,0,0x38);
  *param_1 = g_blehid_appInst;
  *(undefined4 *)((int)g_blehid_appInst + 0x10) = 0xffffffff;
  *(undefined1 *)((int)g_blehid_appInst + 0x2c) = 1;
  CsrCmnListInit((int)g_blehid_appInst + 0x14,0,&DAT_002e6509,&DAT_002e6589);
  CsrBtHoghRegisterReqSend(CSR_BT_HOGH_APP_IFACEQUEUE);
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,&UNK_0043aebc,"CsrBtHoghAppInit");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
