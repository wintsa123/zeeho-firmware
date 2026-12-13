// 功能：功能未能确认；可见对 qdisc_create_dflt、fifo_set_limit 的调用。
// 名称：fifo_create_dflt
// 地址：0xc0642380
// 组件：Linux
// 反编译器：Ghidra 12.2

int fifo_create_dflt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(param_1 + 0x20) & 0xffff0000;
  iVar1 = qdisc_create_dflt(*(undefined4 *)(param_1 + 0x2c),param_2,uVar3 | 1,uVar3,param_4);
  iVar4 = -0xc;
  if ((iVar1 == 0) || (iVar2 = fifo_set_limit(iVar1,param_3), iVar4 = iVar1, -1 < iVar2)) {
    return iVar4;
  }
  qdisc_destroy(iVar1);
  return iVar2;
}
