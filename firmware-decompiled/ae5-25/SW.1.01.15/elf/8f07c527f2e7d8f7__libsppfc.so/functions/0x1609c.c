// 功能：实现 Stop_Animation_Logo：清理、释放相关资源或注销对象；调用 spplfctrl::SPPlatformControlImpl::Stop_Animation_Logo、__android_log_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：Stop_Animation_Logo
// 地址：0x1609c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Stop_Animation_Logo() */

undefined4 spplfctrl::SPPlatformControlImpl::Stop_Animation_Logo(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "Stop_Animation_Logo",0x2c8);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000160ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 8) + 0xcc))();
  return uVar1;
}
