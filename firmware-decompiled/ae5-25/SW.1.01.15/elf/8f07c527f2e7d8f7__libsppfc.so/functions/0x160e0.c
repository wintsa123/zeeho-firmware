// 功能：实现 Runtime_Cfg_Read_Bool：查询、读取或获取所需数据；调用 spplfctrl::SPPlatformControlImpl::Runtime_Cfg_Read_Bool、__android_log_print，使用字符串 "[%s:%d] value is NULL! "，根据条件分支处理，返回处理结果。
// 名称：Runtime_Cfg_Read_Bool
// 地址：0x160e0
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Runtime_Cfg_Read_Bool(char*, bool*) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::Runtime_Cfg_Read_Bool
          (SPPlatformControlImpl *this,char *param_1,bool *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_2 == (bool *)0x0) {
    uVar2 = 0x2d2;
    pcVar1 = "[%s:%d] value is NULL!\n";
  }
  else {
    if (*(int **)(this + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001612a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(this + 8) + 0xd0))();
      return uVar2;
    }
    uVar2 = 0x2d8;
    pcVar1 = "[%s:%d] Platform control service is not initialized!\n";
  }
  __android_log_print(6,"SPPlatformControl",pcVar1,"Runtime_Cfg_Read_Bool",uVar2,param_1,param_2);
  return 0xffffffff;
}
