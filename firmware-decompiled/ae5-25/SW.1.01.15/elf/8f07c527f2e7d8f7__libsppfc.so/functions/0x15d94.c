// 功能：实现 Vendor_Data_Read_Int：查询、读取或获取所需数据；调用 spplfctrl::SPPlatformControlImpl::Vendor_Data_Read_Int、__android_log_print，使用字符串 "[%s:%d] value is NULL! "，根据条件分支处理，返回处理结果。
// 名称：Vendor_Data_Read_Int
// 地址：0x15d94
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Vendor_Data_Read_Int(unsigned int, unsigned int, int*) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::Vendor_Data_Read_Int
          (SPPlatformControlImpl *this,uint param_1,uint param_2,int *param_3)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_3 == (int *)0x0) {
    uVar2 = 0x232;
    pcVar1 = "[%s:%d] value is NULL!\n";
  }
  else {
    if (*(int **)(this + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015dde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(this + 8) + 0x8c))();
      return uVar2;
    }
    uVar2 = 0x238;
    pcVar1 = "[%s:%d] Platform control service is not initialized!\n";
  }
  __android_log_print(6,"SPPlatformControl",pcVar1,"Vendor_Data_Read_Int",uVar2,param_1);
  return 0xffffffff;
}
