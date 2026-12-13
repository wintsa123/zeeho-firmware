// 功能：thread：启动线程。
// 名称：_M_start_thread
// 地址：0x41cbb270
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::thread::_M_start_thread(std::unique_ptr<std::thread::_State,
   std::default_delete<std::thread::_State> >, void (*)()) */

void std::thread::_M_start_thread(pthread_t *param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = pthread_create(param_1,(pthread_attr_t *)0x0,FUN_41cbb0bc + 1,(void *)*param_2);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar1);
  }
  *param_2 = 0;
  return;
}
