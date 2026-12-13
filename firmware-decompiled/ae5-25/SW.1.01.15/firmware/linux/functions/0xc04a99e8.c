// 功能：功能未能确认；可见对 generic_fillattr 的调用。
// 名称：simple_getattr
// 地址：0xc04a99e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void simple_getattr(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x28);
  generic_fillattr(iVar1,param_3,param_3,param_4,param_4);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x20) + 0x20);
  *(undefined4 *)(param_3 + 0x4c) = 0;
  *(int *)(param_3 + 0x48) = iVar1 << 3;
  return;
}
