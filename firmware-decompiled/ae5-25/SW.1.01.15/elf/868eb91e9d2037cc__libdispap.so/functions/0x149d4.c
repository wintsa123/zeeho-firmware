// 功能：实现 DispSrv_GetCodecSize：检查条件或比较数据并返回判断结果；调用 dispctrl::SPDispControlImpl::DispSrv_GetCodecSize、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_GetCodecSize
// 地址：0x149d4
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetCodecSize(unsigned int, unsigned int*, unsigned int*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetCodecSize(uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetCodecSize",0x348,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000149e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xd0))();
  return uVar1;
}
