// 功能：实现 BTSrv_getScanMode：解析输入并执行相应处理流程；调用 pthread_mutex_lock、pthread_mutex_unlock、__stack_chk_fail，操作全局量 DAT_00048fc4、DAT_00048fdc，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_getScanMode
// 地址：0x1a05c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getScanMode(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  *param_1 = DAT_00048fdc;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
