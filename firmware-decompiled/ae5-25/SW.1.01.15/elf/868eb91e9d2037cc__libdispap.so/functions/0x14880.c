// 功能：实现 DispSrv_EnableOsdScaling：初始化、分配或创建对象并建立所需关联；调用 dispctrl::SPDispControlImpl::DispSrv_EnableOsdScaling、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_EnableOsdScaling
// 地址：0x14880
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_EnableOsdScaling(int, void*, unsigned short, unsigned short,
   unsigned short, unsigned short) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_EnableOsdScaling
          (int param_1,void *param_2,ushort param_3,ushort param_4,ushort param_5,ushort param_6)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_EnableOsdScaling",0x315,param_2,param_3);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000148a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))();
  return uVar1;
}
