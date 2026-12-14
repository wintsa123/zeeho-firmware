// 功能：实现 dm_sm_unregister_service_record：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：dm_sm_unregister_service_record
// 地址：0x2689dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_unregister_service_record(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  while (dm_sm_service_db != (int *)0x0) {
    dm_sm_service_db = (int *)*dm_sm_service_db;
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
