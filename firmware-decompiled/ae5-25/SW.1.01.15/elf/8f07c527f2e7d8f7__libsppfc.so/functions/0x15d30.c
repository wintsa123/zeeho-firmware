// 功能：实现 Vendor_Data_Read_Bool：查询、读取或获取所需数据；调用 spplfctrl::SPPlatformControlImpl::Vendor_Data_Read_Bool、__android_log_print，使用字符串 "[%s:%d] value is NULL! "，根据条件分支处理，返回处理结果。
// 名称：Vendor_Data_Read_Bool
// 地址：0x15d30
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Vendor_Data_Read_Bool(unsigned int, bool*) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::Vendor_Data_Read_Bool
          (SPPlatformControlImpl *this,uint param_1,bool *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_2 == (bool *)0x0) {
    uVar2 = 0x222;
    pcVar1 = "[%s:%d] value is NULL!\n";
  }
  else {
    if (*(int **)(this + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015d7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(this + 8) + 0x88))();
      return uVar2;
    }
    uVar2 = 0x228;
    pcVar1 = "[%s:%d] Platform control service is not initialized!\n";
  }
  __android_log_print(6,"SPPlatformControl",pcVar1,"Vendor_Data_Read_Bool",uVar2,param_1,param_2);
  return 0xffffffff;
}
