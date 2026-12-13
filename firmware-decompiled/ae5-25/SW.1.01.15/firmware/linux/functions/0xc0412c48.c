// 功能：功能未能确认；可见对 __do_user_fault_constprop_0、fixup_exception 的调用。
// 名称：do_bad_area
// 地址：0xc0412c48
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_bad_area(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_20 [3];

  iVar1 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
  if ((*(uint *)(param_3 + 0x40) & 0xf) == 0) {
    auStack_20[0] = 0x30001;
    iVar1 = __do_user_fault_constprop_0(iVar1,param_1,param_2,0xb);
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x17c);
    iVar1 = fixup_exception(param_3);
    if (iVar1 == 0) {
      __do_kernel_fault_part_0(uVar2,param_1,param_2,param_3);
      do_bad_area();
      return 0;
    }
  }
  return iVar1;
}
