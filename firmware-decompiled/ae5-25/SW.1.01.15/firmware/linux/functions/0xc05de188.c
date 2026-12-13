// 功能：功能未能确认；可见对 get_ether_addr 的调用。
// 名称：gether_set_host_addr
// 地址：0xc05de188
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gether_set_host_addr(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_e;
  undefined2 uStack_a;

  iVar1 = get_ether_addr(param_2,&uStack_e);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x4d2) = uStack_e;
    *(undefined2 *)(param_1 + 0x4d6) = uStack_a;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
