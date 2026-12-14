// 功能：注册SIT隧道设备：register_netdevice成功后调用ipip6_tunnel_link加入全局隧道表，失败回滚。
// 名称：ipip6_tunnel_create
// 地址：0xc06bcf14
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipip6_tunnel_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;

  uVar4 = *(undefined4 *)(DAT_c082e988 + 8);
  **(undefined4 **)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x4dc);
  uVar3 = (uint)*(ushort *)(param_1 + 0x4c4) << 0x1f;
  bVar5 = (int)uVar3 < 0;
  if (bVar5) {
    uVar3 = *(uint *)(param_1 + 0x144);
  }
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_1 + 0x4e0);
  if (bVar5) {
    *(uint *)(param_1 + 0x144) = uVar3 | 8;
  }
  *(undefined **)(param_1 + 0x414) = &DAT_c08031bc;
  iVar1 = register_netdevice();
  if (-1 < iVar1) {
    disableIRQinterrupts();
    piVar2 = *(int **)(param_1 + 0x29c);
    iVar1 = *piVar2;
    *piVar2 = iVar1 + 1;
    ipip6_tunnel_link(uVar4,param_1 + 0x480,piVar2,iVar1 + 1,param_4);
    iVar1 = 0;
  }
  return iVar1;
}
