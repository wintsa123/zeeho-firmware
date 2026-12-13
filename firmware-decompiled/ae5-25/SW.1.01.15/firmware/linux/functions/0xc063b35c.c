// 功能：功能未能确认；可见对 rtnl_trylock、speed_show_part_0 的调用。
// 名称：phys_switch_id_show
// 地址：0xc063b35c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 phys_switch_id_show(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_trylock();
  if (iVar1 == 0) {
    uVar2 = speed_show_part_0();
    return uVar2;
  }
  if (*(byte *)(param_1 + -0x18) < 2) {
    uVar2 = 0xffffffa1;
  }
  else {
    uVar2 = 0xffffffea;
  }
  rtnl_unlock();
  return uVar2;
}
