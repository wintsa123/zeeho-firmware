// 功能：实现 DispSrv_SetExtScanInfo：解析输入并执行相应处理流程；调用 dispctrl::SPDispControlImpl::DispSrv_SetExtScanInfo、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetExtScanInfo
// 地址：0x139f8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetExtScanInfo(unsigned char, unsigned int, unsigned char*)
    */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetExtScanInfo(uchar param_1,uint param_2,uchar *param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetExtScanInfo",0xaa,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013a0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  return uVar1;
}
