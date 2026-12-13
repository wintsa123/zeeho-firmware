// 功能：功能未能确认；可见对 __packet_rcv_has_room、__local_bh_enable_ip 的调用。
// 名称：packet_rcv_has_room
// 地址：0xc06c42a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int packet_rcv_has_room(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uStack_10 = param_4;
  iVar1 = __packet_rcv_has_room();
  if (*(uint *)(param_1 + 0x300) == (uint)(iVar1 == 2)) {
    *(uint *)(param_1 + 0x300) = (uint)(iVar1 != 2);
  }
  __local_bh_enable_ip(0xc06c42e0,0x200);
  return iVar1;
}
