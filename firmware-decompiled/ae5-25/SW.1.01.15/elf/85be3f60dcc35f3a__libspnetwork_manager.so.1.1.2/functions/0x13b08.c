// 功能：功能未能确认；可见对 __dynamic_cast、__assert_fail 的调用。
// 名称：ReleaseInstance
// 地址：0x13b08
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManager::ReleaseInstance(spnetwork::SPNetworkManager*) */

void spnetwork::SPNetworkManager::ReleaseInstance(SPNetworkManager *param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;
  undefined1 auStack_30 [28];

  FUN_000131f4(auStack_30,"SPNetworkManagerImpl","SPNetworkManagerImpl","ReleaseInstance",0);
  if (param_1 == (SPNetworkManager *)0x0) {
    __line = 0x37;
    __assertion = "instance != NULL";
  }
  else {
    iVar1 = __dynamic_cast(param_1,&typeinfo,&SPNetworkManagerImpl::typeinfo,0);
    if (iVar1 != 0) {
      (**(code **)(*(int *)param_1 + 4))(param_1);
      FUN_000132d8(auStack_30);
      return;
    }
    __line = 0x3a;
    __assertion = "pImpl != NULL";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"SPNetworkManagerImpl.cpp",__line,
                "static void spnetwork::SPNetworkManager::ReleaseInstance(spnetwork::SPNetworkManager*)"
               );
}
