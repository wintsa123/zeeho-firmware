// 功能：实现 ReleaseInstance：清理、释放相关资源或注销对象；调用 dispctrl::SPDispControl::ReleaseInstance、__dynamic_cast、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：ReleaseInstance
// 地址：0x14ff0
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControl::ReleaseInstance(dispctrl::SPDispControl*) */

void dispctrl::SPDispControl::ReleaseInstance(SPDispControl *param_1)

{
  int iVar1;

  if (param_1 != (SPDispControl *)0x0) {
    iVar1 = __dynamic_cast(param_1,&typeinfo,&SPDispControlImpl::typeinfo,0,param_1);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00015038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)param_1 + 4))(param_1);
      return;
    }
  }
  __android_log_print(6,"SPDispControl","[%s:%d] FATAL!! Input instance\'s type is incorrect!!\n",
                      "ReleaseInstance",0x3a);
  return;
}
