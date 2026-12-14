// 功能：实现 DispSrv_Get_Video_FCA：查询、读取或获取所需数据；调用 dispctrl::SPDispControlImpl::DispSrv_Get_Video_FCA、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_Get_Video_FCA
// 地址：0x146a8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_Get_Video_FCA(unsigned int,
   dispctrl::User_VPP_Favorite_Color*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_Get_Video_FCA
          (SPDispControlImpl *this,uint param_1,User_VPP_Favorite_Color *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Get_Video_FCA",0x296,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000146ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x118))();
  return uVar1;
}
