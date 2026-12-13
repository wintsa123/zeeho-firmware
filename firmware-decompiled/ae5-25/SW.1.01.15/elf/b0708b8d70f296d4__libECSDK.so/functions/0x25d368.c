// 功能：构造 _Sp_locker 对象。
// 名称：_Sp_locker
// 地址：0x25d368
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025d3dc) */
/* std::_Sp_locker::_Sp_locker(void const*, void const*) */

_Sp_locker * __thiscall std::_Sp_locker::_Sp_locker(_Sp_locker *this,void *param_1,void *param_2)

{
  byte bVar1;
  pthread_mutex_t *ppVar2;
  int iVar3;
  _Sp_locker _Var4;
  void *local_18;
  void *local_14 [2];

  local_14[0] = param_1;
  bVar1 = _Hash_bytes(local_14,4,0xc70f6907);
  *this = (_Sp_locker)(bVar1 & 0xf);
  local_18 = param_2;
  bVar1 = _Hash_bytes(&local_18,4,0xc70f6907);
  _Var4 = *this;
  this[1] = (_Sp_locker)(bVar1 & 0xf);
  if ((bVar1 & 0xf) < (byte)_Var4) {
    ppVar2 = (pthread_mutex_t *)FUN_0025d2b0();
    iVar3 = pthread_mutex_lock(ppVar2);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __gnu_cxx::__throw_concurrence_lock_error();
    }
    _Var4 = *this;
  }
  ppVar2 = (pthread_mutex_t *)FUN_0025d2b0(_Var4);
  iVar3 = pthread_mutex_lock(ppVar2);
  if (iVar3 != 0) {
LAB_0025d3f4:
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  if ((byte)*this < (byte)this[1]) {
    ppVar2 = (pthread_mutex_t *)FUN_0025d2b0();
    iVar3 = pthread_mutex_lock(ppVar2);
    if (iVar3 != 0) goto LAB_0025d3f4;
  }
  return this;
}
