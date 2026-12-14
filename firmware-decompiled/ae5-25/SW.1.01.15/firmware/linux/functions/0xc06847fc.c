// 功能：更新隧道参数：修改local/remote/tos/ttl/link等，调整哈希表位置，重新绑定设备并netdev_state_change通知。
// 名称：ip_tunnel_update
// 地址：0xc06847fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_tunnel_update(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if (*(char *)(param_2 + 0x88) != '\0') {
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  piVar3 = *(int **)(param_2 + 8);
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(param_2 + 4);
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    *(undefined4 *)(param_2 + 8) = 0;
  }
  *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(param_4 + 0x2c);
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_4 + 0x30);
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_4 + 0x18);
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_4 + 0x1c);
  if (*(short *)(param_3 + 0x154) != 1) {
    **(undefined4 **)(param_3 + 0x1d8) = *(undefined4 *)(param_4 + 0x2c);
    *(undefined4 *)(param_3 + 0x200) = *(undefined4 *)(param_4 + 0x30);
  }
  ip_tunnel_add(param_1,param_2);
  *(undefined1 *)(param_2 + 0x58) = *(undefined1 *)(param_4 + 0x28);
  *(undefined1 *)(param_2 + 0x51) = *(undefined1 *)(param_4 + 0x21);
  *(undefined2 *)(param_2 + 0x56) = *(undefined2 *)(param_4 + 0x26);
  if (*(int *)(param_2 + 0x40) != *(int *)(param_4 + 0x10)) {
    *(int *)(param_2 + 0x40) = *(int *)(param_4 + 0x10);
    uVar1 = ip_tunnel_bind_dev(param_3);
    if (param_5 != '\0') {
      *(undefined4 *)(param_3 + 0x150) = uVar1;
    }
  }
  *(undefined4 *)(param_2 + 0x2c) = 0xffff8ad0;
  netdev_state_change(param_3);
  return;
}
