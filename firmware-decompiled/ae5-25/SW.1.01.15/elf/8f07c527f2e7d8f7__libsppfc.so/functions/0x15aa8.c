// 功能：实现 NVM_Write_Section：设置、写入或发送数据；调用 spplfctrl::SPPlatformControlImpl::NVM_Write_Section、__android_log_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：NVM_Write_Section
// 地址：0x15aa8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NVM_Write_Section(unsigned int, unsigned int, unsigned char*,
   unsigned int) */

undefined4
spplfctrl::SPPlatformControlImpl::NVM_Write_Section
          (uint param_1,uint param_2,uchar *param_3,uint param_4)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n","NVM_Write_Section"
                        ,0x179,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015aba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))();
  return uVar1;
}
