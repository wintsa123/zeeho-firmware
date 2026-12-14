// 功能：实现 DispSrv_GetClosedCaptionEnable：初始化、分配或创建对象并建立所需关联；调用 dispctrl::SPDispControlImpl::DispSrv_GetClosedCaptionEnable、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，返回处理结果。
// 名称：DispSrv_GetClosedCaptionEnable
// 地址：0x142a8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetClosedCaptionEnable(unsigned int*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetClosedCaptionEnable(uint *param_1)

{
  undefined4 uVar1;

  if ((int *)param_1[1] == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetClosedCaptionEnable",0x201);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000142ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)param_1[1] + 0xa8))();
  return uVar1;
}
