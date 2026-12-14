// 功能：USB 以太网设备修改 MTU：仅接受 15+1 到 15+0x3c26 范围（即 16~15414）的 MTU，保存到 net_device 偏移 0x150，越界返回 -EINVAL。
// 名称：ueth_change_mtu
// 地址：0xc05da2d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ueth_change_mtu(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 - 0xfU < 0x3c26) {
    *(int *)(param_1 + 0x150) = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffde;
  }
  return uVar1;
}
