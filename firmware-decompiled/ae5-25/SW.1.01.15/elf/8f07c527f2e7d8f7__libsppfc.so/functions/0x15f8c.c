// 功能：实现 Hal_TCON_SET_BackLight_OnOff_Ex：设置、写入或发送数据；调用 spplfctrl::SPPlatformControlImpl::Hal_TCON_SET_BackLight_OnOff_Ex、__android_log_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：Hal_TCON_SET_BackLight_OnOff_Ex
// 地址：0x15f8c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Hal_TCON_SET_BackLight_OnOff_Ex(unsigned char) */

undefined4 spplfctrl::SPPlatformControlImpl::Hal_TCON_SET_BackLight_OnOff_Ex(uchar param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "Hal_TCON_SET_BackLight_OnOff_Ex",0x282);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015f9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xa4))();
  return uVar1;
}
