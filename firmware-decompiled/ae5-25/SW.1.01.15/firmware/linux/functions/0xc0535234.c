// 功能：输出 net_device 的位标志（如 priv_flags/features）为十六进制
// 名称：netdev_bits
// 地址：0xc0535234
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_bits(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_4 + 1) == 'F') {
    uVar2 = 8;
    iVar1 = param_3[1];
    param_3 = (int *)*param_3;
  }
  else {
    uVar2 = 4;
    iVar1 = 0;
  }
  special_hex_number(param_1,param_2,param_3,iVar1,uVar2);
  return;
}
