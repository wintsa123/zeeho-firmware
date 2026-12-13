// 功能：功能未能确认；可见对 capable、kstrtouint 的调用。
// 名称：sdev_store_eh_timeout
// 地址：0xc059da74
// 组件：Linux
// 反编译器：Ghidra 12.2

int sdev_store_eh_timeout(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_14;

  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    iVar1 = -0xd;
  }
  else {
    iVar1 = kstrtouint(param_3,10,&iStack_14);
    if (iVar1 == 0) {
      *(int *)(param_1 + -0x44) = iStack_14 * 100;
      iVar1 = param_4;
    }
  }
  return iVar1;
}
