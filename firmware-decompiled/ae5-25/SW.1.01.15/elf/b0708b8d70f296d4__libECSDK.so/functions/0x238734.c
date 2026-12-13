// 功能：Catalogs：访问内部保存的值。
// 名称：_M_get
// 地址：0x238734
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::Catalogs::_M_get(int) const */

int * __thiscall std::Catalogs::_M_get(Catalogs *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  puVar2 = *(undefined4 **)(this + 0x1c);
  for (iVar1 = (int)*(undefined4 **)(this + 0x20) - (int)puVar2 >> 2; 0 < iVar1;
      iVar1 = (iVar1 - iVar3) + -1) {
    iVar3 = iVar1 >> 1;
    if (param_1 <= *(int *)puVar2[iVar3]) {
      do {
        iVar1 = iVar3;
        if (iVar1 == 0) goto LAB_00238788;
        iVar3 = iVar1 >> 1;
      } while (param_1 <= *(int *)puVar2[iVar3]);
    }
    puVar2 = puVar2 + iVar3 + 1;
  }
LAB_00238788:
  if (*(undefined4 **)(this + 0x20) == puVar2) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)*puVar2;
    if (*piVar4 != param_1) {
      piVar4 = (int *)0x0;
    }
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = &PTR____concurrence_unlock_error_00325eec;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  return piVar4;
}
