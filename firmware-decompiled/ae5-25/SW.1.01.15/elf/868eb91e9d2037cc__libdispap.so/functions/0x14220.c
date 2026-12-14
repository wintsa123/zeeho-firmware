// 功能：实现 DispSrv_SetClosedCaptionEnable：初始化、分配或创建对象并建立所需关联；调用 dispctrl::SPDispControlImpl::DispSrv_SetClosedCaptionEnable、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetClosedCaptionEnable
// 地址：0x14220
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetClosedCaptionEnable(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetClosedCaptionEnable(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetClosedCaptionEnable",0x1ed);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xa4))();
  return uVar1;
}
