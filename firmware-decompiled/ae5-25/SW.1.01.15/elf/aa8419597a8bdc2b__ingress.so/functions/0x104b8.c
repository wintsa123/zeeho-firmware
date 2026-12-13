// 功能：功能未能确认；可见对 getopt_long 的调用。
// 名称：FUN_000104b8
// 地址：0x104b8
// 组件：ingress.so
// 反编译器：Ghidra 12.2

void FUN_000104b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24 [2];

  do {
    local_24[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_00010514,&DAT_00021038,local_24);
    if (iVar1 == -1) {
      return;
    }
  } while (iVar1 != 0x68);
  puts(
      "Usage: nl-qdisc-add [...] ingress\n\nOPTIONS\n     --help                Show this help text.\n\nEXAMPLE    # Attach ingress to eth1\n    nl-qdisc-add --dev=eth1 --parent=root ingress"
      );
  return;
}
