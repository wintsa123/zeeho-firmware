// 功能：SIT设备注销清理：ipip6_tunnel_unlink摘桶并ipip6_tunnel_del_prl释放代理路由后清设备字段。
// 名称：ipip6_tunnel_uninit
// 地址：0xc06bd47c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip6_tunnel_uninit(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;

  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x490) + 0x6c0) + 8);
  if (*(int *)(iVar1 + 0xd4) == param_1) {
    *(undefined4 *)(iVar1 + 0xc0) = 0;
  }
  else {
    ipip6_tunnel_unlink(iVar1,param_1 + 0x480);
    ipip6_tunnel_del_prl(extraout_r1,0);
  }
  *(undefined4 *)(param_1 + 0x4ac) = 0xffff8ad0;
  disableIRQinterrupts();
  **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + -1;
  return;
}
