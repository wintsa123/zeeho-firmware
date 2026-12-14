// 功能：设置隧道设备MTU：根据封装开销与dev->min_mtu/max_mtu计算并写入新MTU，返回错误/0。
// 名称：__ip_tunnel_change_mtu
// 地址：0xc0683860
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ip_tunnel_change_mtu(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (0xffe4 - *(int *)(param_1 + 0x4ec)) - (uint)*(ushort *)(param_1 + 0x156);
  if (param_2 < 0x44) {
LAB_c068388c:
    uVar1 = 0xffffffea;
  }
  else {
    if (iVar2 < param_2) {
      if (param_3 != 0) goto LAB_c068388c;
      param_2 = iVar2;
    }
    *(int *)(param_1 + 0x150) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
