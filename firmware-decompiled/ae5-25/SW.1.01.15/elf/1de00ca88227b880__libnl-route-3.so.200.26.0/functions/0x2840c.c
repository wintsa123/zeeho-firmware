// 功能：功能未能确认；可见对 nl_object_get、nl_addr_clone 的调用。
// 名称：FUN_0002840c
// 地址：0x2840c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002840c(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x6c) != 0) {
    nl_object_get();
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  }
  if (*(int *)(param_2 + 0x34) != 0) {
    iVar1 = nl_addr_clone();
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    iVar1 = nl_addr_clone();
    *(int *)(param_1 + 0x38) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    iVar1 = nl_addr_clone();
    *(int *)(param_1 + 0x3c) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  if (*(int *)(param_2 + 0x44) != 0) {
    iVar1 = nl_addr_clone();
    *(int *)(param_1 + 0x44) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    iVar1 = nl_addr_clone();
    *(int *)(param_1 + 0x40) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  return 0;
}
