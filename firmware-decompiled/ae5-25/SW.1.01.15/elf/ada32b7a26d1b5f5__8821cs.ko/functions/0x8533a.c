// 功能：实现 rtw_regd_deinit：清理、释放相关资源或注销对象；调用 software_udf、cancel_work_sync、mutex_lock_interruptible、rtw_end_of_queue_search、dbg_rtw_vmfree，使用字符串 "rtw_regd_async_regd_change_list_free"，根据条件分支处理，包含循环遍历。
// 名称：rtw_regd_deinit
// 地址：0x8533a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_regd_deinit(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x85366);
    (*pcVar1)();
  }
  cancel_work_sync(param_1 + 0x278);
  iVar6 = param_1 + 0x26c;
  mutex_lock_interruptible(iVar6);
  piVar4 = *(int **)(param_1 + 0x264);
  while (iVar2 = rtw_end_of_queue_search(param_1 + 0x264,piVar4), iVar2 == 0) {
    iVar2 = piVar4[3];
    piVar5 = (int *)*piVar4;
    piVar3 = (int *)piVar4[1];
    piVar5[1] = (int)piVar3;
    *piVar3 = (int)piVar5;
    *piVar4 = (int)piVar4;
    piVar4[1] = (int)piVar4;
    dbg_rtw_vmfree(iVar2,(uint)*(byte *)(iVar2 + 0x18) * 0x10 + 0x1c,0,
                   "rtw_regd_async_regd_change_list_free",0x2db);
    dbg_rtw_mfree(piVar4,0x10,1,"rtw_regd_async_regd_change_list_free",0x2dc);
    piVar4 = piVar5;
  }
  mutex_unlock(iVar6);
  _rtw_mutex_free(iVar6);
  return;
}
