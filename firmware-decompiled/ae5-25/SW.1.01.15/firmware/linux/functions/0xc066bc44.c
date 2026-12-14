// 功能：初始化 IPv4 request_sock：分配并清零请求块，保存监听 sk 与 user 数据，用 __ip_options_echo 复制请求中的 IP 选项，失败时 kfree。
// 名称：tcp_v4_init_req
// 地址：0xc066bc44
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_init_req(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 0x10);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[1] = uVar3;
  param_1[0xf] = 0xffff0000;
  param_1[0x10] = uVar3;
  uVar3 = *(undefined4 *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 0xc);
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = uVar3;
  param_1[0xb] = 0xffff0000;
  param_1[0xc] = uVar3;
  if ((*(byte *)(param_3 + 0x3c) == 0) ||
     (iVar1 = __kmalloc(*(byte *)(param_3 + 0x3c) + 0x18,0x2080020,uVar3,0xffff0000,param_4),
     iVar1 == 0)) {
    param_1[0x2c] = 0;
    return;
  }
  iVar2 = __ip_options_echo(iVar1 + 8,param_3,param_3 + 0x34);
  if (iVar2 == 0) {
    param_1[0x2c] = iVar1;
    return;
  }
  kfree(iVar1);
  param_1[0x2c] = 0;
  return;
}
