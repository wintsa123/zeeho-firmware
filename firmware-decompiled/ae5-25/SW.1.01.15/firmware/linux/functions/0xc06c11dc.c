// 功能：SOCK_PACKET getname：把绑定设备名与协议填入sockaddr_pkt返回。
// 名称：packet_getname_spkt
// 地址：0xc06c11dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_getname_spkt(int param_1,undefined2 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if (param_4 != 0) {
    return 0xffffffa1;
  }
  *param_2 = 0x11;
  __memzero(param_2 + 1,0xe);
  iVar1 = dev_get_by_index_rcu(&DAT_c082e2c8,*(undefined4 *)(iVar1 + 0x304));
  if (iVar1 != 0) {
    strlcpy(param_2 + 1,iVar1,0xe);
  }
  *param_3 = 0x10;
  return 0;
}
