// 功能：功能未能确认；可见对 IPC_FunctionCall、printk 的调用。
// 名称：fbdss_ioctl
// 地址：0xc0580e64
// 组件：Linux
// 反编译器：Ghidra 12.2

int fbdss_ioctl(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;

  if (param_2 == 0x40044620) {
    uStack_c = 0;
    uStack_10 = *(undefined4 *)(*(int *)(param_1 + 0x244) + 4);
    iVar1 = IPC_FunctionCall(0x12,&uStack_10,8);
    if (iVar1 != 0) {
      printk(&DAT_c07682d8,"_WaitVsync",0x64a,iVar1);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
