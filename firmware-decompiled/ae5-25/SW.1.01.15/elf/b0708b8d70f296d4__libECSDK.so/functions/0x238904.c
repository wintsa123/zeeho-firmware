// 功能：实现 _M_add：构造异常对象并抛出异常；调用 block、std::Catalogs::_M_add、pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、locale::locale，操作全局量 PTR____concurrence_unlock_error_00325eec，根据条件分支处理，读写参数对象字段。
// 名称：_M_add
// 地址：0x238904
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002389ac) */
/* WARNING: Removing unreachable block (ram,0x002389b8) */
/* std::Catalogs::_M_add(char const*, std::locale) */

int __thiscall std::Catalogs::_M_add(Catalogs *this,char *param_1,locale *param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int *local_24;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  iVar1 = *(int *)(this + 0x18);
  if (iVar1 == 0x7fffffff) {
    iVar1 = -1;
  }
  else {
    *(int *)(this + 0x18) = iVar1 + 1;
    locale::locale((locale *)&local_24,param_3);
    piVar2 = operator_new(0xc);
    *piVar2 = iVar1;
    pcVar3 = strdup(param_1);
    piVar2[1] = (int)pcVar3;
    locale::locale((locale *)(piVar2 + 2),(locale *)&local_24);
    locale::~locale((locale *)&local_24);
    if (piVar2[1] == 0) {
      iVar1 = -1;
      locale::~locale((locale *)(piVar2 + 2));
      operator_delete(piVar2);
    }
    else {
      puVar5 = *(undefined4 **)(this + 0x20);
      local_24 = piVar2;
      if (puVar5 == *(undefined4 **)(this + 0x24)) {
        vector<std::Catalog_info*,std::allocator<std::Catalog_info*>>::_M_realloc_insert
                  ((vector<std::Catalog_info*,std::allocator<std::Catalog_info*>> *)(this + 0x1c),
                   puVar5,(locale *)&local_24);
      }
      else {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = piVar2;
        }
        *(undefined4 **)(this + 0x20) = puVar5 + 1;
      }
      iVar1 = *piVar2;
    }
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)this);
  if (iVar4 != 0) {
    puVar5 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar5 = &PTR____concurrence_unlock_error_00325eec;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar5,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  return iVar1;
}
