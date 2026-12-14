// 功能：实现 DispSrv_SetSrcWin_and_SetDispWin：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetSrcWin_and_SetDispWin、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetSrcWin_and_SetDispWin
// 地址：0x13a38
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetSrcWin_and_SetDispWin(unsigned char,
   dispctrl::User_DISP_Win_t*, unsigned int, dispctrl::User_DISP_Win_t*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetSrcWin_and_SetDispWin
          (uchar param_1,User_DISP_Win_t *param_2,uint param_3,User_DISP_Win_t *param_4)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSrcWin_and_SetDispWin",0xb5,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013a4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
  return uVar1;
}
