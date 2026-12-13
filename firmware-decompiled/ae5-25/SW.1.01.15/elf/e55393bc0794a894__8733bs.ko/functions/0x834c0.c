// 功能：功能未能确认；可见对 software_udf、_rtw_malloc 的调用。
// 名称：rtw_regd_change_complete_async
// 地址：0x834c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_regd_change_complete_async(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x8350c);
    (*pcVar1)();
  }
  iVar2 = _rtw_malloc(0x10);
  if (iVar2 == 0) {
    _rtw_vmfree(param_2,(uint)*(byte *)(param_2 + 0x18) * 0x10 + 0x1c);
  }
  else {
    _rtw_init_listhead();
    *(int *)(iVar2 + 8) = param_1;
    *(int *)(iVar2 + 0xc) = param_2;
    mutex_lock_interruptible(param_1 + 0x26c);
    rtw_list_insert_tail(iVar2,param_1 + 0x264);
    mutex_unlock(param_1 + 0x26c);
    queue_work_on(1,system_wq,param_1 + 0x278);
  }
  return iVar2 != 0;
}
