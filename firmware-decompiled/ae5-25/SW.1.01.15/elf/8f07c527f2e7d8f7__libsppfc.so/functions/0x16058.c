// 功能：实现 Get_Sar_Data：查询、读取或获取所需数据；调用 spplfctrl::SPPlatformControlImpl::Get_Sar_Data、__android_log_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：Get_Sar_Data
// 地址：0x16058
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Get_Sar_Data(int, unsigned int*) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::Get_Sar_Data
          (SPPlatformControlImpl *this,int param_1,uint *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n","Get_Sar_Data",
                        0x2be,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001606a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 8) + 200))();
  return uVar1;
}
