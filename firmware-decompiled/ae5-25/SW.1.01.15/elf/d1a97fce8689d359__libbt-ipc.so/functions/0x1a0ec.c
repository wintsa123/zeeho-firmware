// 功能：实现 BTSrv_isDiscovering：检查条件或比较数据并返回判断结果；调用 pthread_mutex_lock、pthread_mutex_unlock、__stack_chk_fail，操作全局量 DAT_00048fc4、DAT_00048fe0，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_isDiscovering
// 地址：0x1a0ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_isDiscovering(undefined1 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  *param_1 = DAT_00048fe0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
