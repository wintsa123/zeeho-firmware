// 功能：实现 ehci_platform_resume：处理相关业务逻辑；调用 FUN_00012a94，根据条件分支处理，读写参数对象字段。
// 名称：ehci_platform_resume
// 地址：0x12bc8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4
ehci_platform_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x4c) + 0x34) + 0x280) << 0x1f;
  if (iVar1 < 0) {
    FUN_00012a94(*(int *)(param_1 + 0x4c) + 0x188,0,param_3,iVar1,param_4);
  }
  return 0;
}
