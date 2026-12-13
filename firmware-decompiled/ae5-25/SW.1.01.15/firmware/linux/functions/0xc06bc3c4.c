// 功能：功能未能确认；可见对 PDE_DATA、single_open 的调用。
// 名称：snmp6_dev_seq_open
// 地址：0xc06bc3c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void snmp6_dev_seq_open(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = PDE_DATA();
  single_open(param_2,0xc06bc6b9,uVar1);
  return;
}
