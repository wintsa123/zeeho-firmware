// 功能：功能未能确认；可见对 nl_ether_proto2str、nl_dump 的调用。
// 名称：FUN_00029cec
// 地址：0x29cec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00029cec(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [36];

  uVar1 = *(undefined2 *)(param_1 + 0xd0);
  uVar2 = nl_ether_proto2str(*(undefined2 *)(param_1 + 0xd2),auStack_30,0x20);
  nl_dump(param_2," prio %u protocol %s",uVar1,uVar2);
  return;
}
