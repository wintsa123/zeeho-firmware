// 功能：实现 _M_attach：构造异常对象并抛出异常；调用 __gnu_debug::_Safe_local_iterator_base::_M_attach、_M_detach、_M_get_container、_Safe_sequence_base::_M_get_mutex、pthread_mutex_lock，操作全局量 PTR____concurrence_unlock_error_41d632f0，根据条件分支处理，读写参数对象字段。
// 名称：_M_attach
// 地址：0x41cb970c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_local_iterator_base::_M_attach(__gnu_debug::_Safe_sequence_base*, bool) */

void __thiscall
__gnu_debug::_Safe_local_iterator_base::_M_attach
          (_Safe_local_iterator_base *this,_Safe_sequence_base *param_1,bool param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 *puVar2;
  _Safe_sequence_base *this_00;
  undefined4 uVar3;

  _M_detach(this);
  if (param_1 == (_Safe_sequence_base *)0x0) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(_Safe_sequence_base **)this = param_1;
  *(undefined4 *)(this + 4) = uVar3;
  this_00 = (_Safe_sequence_base *)_M_get_container(this);
  __mutex = (pthread_mutex_t *)_Safe_sequence_base::_M_get_mutex(this_00);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  _Safe_unordered_container_base::_M_attach_local_single
            ((_Safe_unordered_container_base *)this_00,(_Safe_iterator_base *)this,param_2);
  iVar1 = pthread_mutex_unlock(__mutex);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  return;
}
