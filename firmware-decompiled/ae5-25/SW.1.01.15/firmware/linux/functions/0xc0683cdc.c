// 功能：配置隧道封装参数：校验类型/端口并填充encap字段，清零未用项。
// 名称：ip_tunnel_encap_setup
// 地址：0xc0683cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_tunnel_encap_setup(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  code *pcVar3;

  __memzero(param_1 + 0x70,8,param_3,param_4,param_4);
  if (*param_2 == 0) {
    iVar1 = 0;
    uVar2 = 0;
  }
  else {
    if (7 < *param_2) {
      return -0x16;
    }
    if ((*(undefined4 **)(&DAT_c0802e38 + (uint)*param_2 * 4) == (undefined4 *)0x0) ||
       (pcVar3 = (code *)**(undefined4 **)(&DAT_c0802e38 + (uint)*param_2 * 4),
       pcVar3 == (code *)0x0)) {
      return -0x16;
    }
    iVar1 = (*pcVar3)(param_2);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = *param_2;
  }
  *(ushort *)(param_1 + 0x70) = uVar2;
  *(ushort *)(param_1 + 0x74) = param_2[2];
  *(ushort *)(param_1 + 0x76) = param_2[3];
  uVar2 = param_2[1];
  *(int *)(param_1 + 0x68) = iVar1;
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x24) + iVar1;
  *(ushort *)(param_1 + 0x72) = uVar2;
  return 0;
}
