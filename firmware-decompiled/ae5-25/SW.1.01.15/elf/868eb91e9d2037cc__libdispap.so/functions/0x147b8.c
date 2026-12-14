// 功能：实现 DispSrv_Set_Osd_Crop：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_Set_Osd_Crop、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_Set_Osd_Crop
// 地址：0x147b8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_Set_Osd_Crop(unsigned int, unsigned int, unsigned int,
   unsigned int, unsigned int, unsigned int, unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_Set_Osd_Crop
          (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          uint param_7)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_Osd_Crop",0x2f2,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000147cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x148))();
  return uVar1;
}
