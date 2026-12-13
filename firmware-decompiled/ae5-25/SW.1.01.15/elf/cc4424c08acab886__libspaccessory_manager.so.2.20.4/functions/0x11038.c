// 功能：功能未能确认；可见对 __dynamic_cast、__android_log_print 的调用。
// 名称：ReleaseInstance
// 地址：0x11038
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

/* spaccessorymanager::SPAccessoryManager::ReleaseInstance(spaccessorymanager::SPAccessoryManager*)
    */

void __thiscall
spaccessorymanager::SPAccessoryManager::ReleaseInstance
          (SPAccessoryManager *this,SPAccessoryManager *param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;

  if (this == (SPAccessoryManager *)0x0) {
    __line = 0x1a;
    __assertion = "instance";
  }
  else {
    iVar1 = __dynamic_cast(this,&typeinfo,&SPAccessoryManagerImpl::typeinfo,0,this,param_1);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this + 4))(this);
      __android_log_print(4,"SPAccessoryManger","[%s:%d] Instance is deleted successfully!\n",
                          "ReleaseInstance",0x20);
      SPAccessoryManagerImpl::gmRefCount = SPAccessoryManagerImpl::gmRefCount + -1;
      __android_log_print(4,"SPAccessoryManger",&DAT_0001134f,"ReleaseInstance",0x24);
      return;
    }
    __line = 0x1d;
    __assertion = "pAccManagerImpl";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"accessoryManager/SPAccessoryManager.cpp",__line,
                "static void spaccessorymanager::SPAccessoryManager::ReleaseInstance(spaccessorymanager::SPAccessoryManager*)"
               );
}
