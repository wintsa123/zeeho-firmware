// 功能：解析SIT隧道encap netlink属性：填充lwtunnel封装类型与参数。
// 名称：ipip6_netlink_encap_parms
// 地址：0xc06bcfa4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ipip6_netlink_encap_parms
               (int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  __memzero(param_2,8,param_3,param_4,param_4);
  bVar1 = false;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x3c);
    if (iVar2 != 0) {
      *param_2 = *(undefined2 *)(iVar2 + 4);
    }
    iVar3 = *(int *)(param_1 + 0x40);
    if (iVar3 != 0) {
      param_2[1] = *(undefined2 *)(iVar3 + 4);
    }
    iVar4 = *(int *)(param_1 + 0x44);
    if (iVar4 != 0) {
      param_2[2] = *(undefined2 *)(iVar4 + 4);
    }
    bVar1 = iVar4 != 0 || (iVar3 != 0 || iVar2 != 0);
    if (*(int *)(param_1 + 0x48) != 0) {
      bVar1 = true;
      param_2[3] = *(undefined2 *)(*(int *)(param_1 + 0x48) + 4);
    }
  }
  return bVar1;
}
