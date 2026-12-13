// 功能：功能未能确认；可见对 capable、proc_cap_handler_part_0 的调用。
// 名称：proc_cap_handler
// 地址：0xc042a37c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_cap_handler(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 == 0) || ((iVar2 = capable(8), iVar2 != 0 && (iVar2 = capable(0x10), iVar2 != 0)))) {
    uVar1 = proc_cap_handler_part_0(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  return 0xffffffff;
}
