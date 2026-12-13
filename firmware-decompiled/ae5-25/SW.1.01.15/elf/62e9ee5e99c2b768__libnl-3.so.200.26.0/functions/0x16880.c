// 功能：功能未能确认；可见对 nl_addr_build 的调用。
// 名称：nl_addr_clone
// 地址：0x16880
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_addr_clone(undefined4 *param_1)

{
  int iVar1;

  iVar1 = nl_addr_build(*param_1,param_1 + 5,param_1[2]);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_1[3];
  }
  return;
}
