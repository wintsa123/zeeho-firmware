// 功能：功能未能确认；可见对 nl_addr_clone 的调用。
// 名称：FUN_0004add4
// 地址：0x4add4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004add4(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x4c) != 0) {
    iVar1 = nl_addr_clone();
    *(int *)(param_1 + 0x4c) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  if (*(int *)(param_2 + 0x50) != 0) {
    iVar1 = nl_addr_clone();
    *(int *)(param_1 + 0x50) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  return 0;
}
