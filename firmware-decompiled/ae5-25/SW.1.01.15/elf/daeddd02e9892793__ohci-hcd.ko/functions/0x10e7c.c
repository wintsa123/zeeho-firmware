// 功能：功能未能确认；可见对 scnprintf 的调用。
// 名称：FUN_00010e7c
// 地址：0x10e7c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010e7c(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;

  iVar1 = scnprintf(*param_3,*param_4,"%s %08x\n",param_1,param_2);
  *param_4 = *param_4 - iVar1;
  *param_3 = iVar1 + *param_3;
  return;
}
