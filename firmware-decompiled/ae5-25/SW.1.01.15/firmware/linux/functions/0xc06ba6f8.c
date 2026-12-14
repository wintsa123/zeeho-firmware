// 功能：把IPv6地址与端口写入sockaddr：遇IPv4映射地址时转换为sockaddr_in。
// 名称：inet6_csk_addr2sockaddr
// 地址：0xc06ba6f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_csk_addr2sockaddr(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  *param_2 = 10;
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  uVar5 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_2 + 6) = uVar3;
  *(undefined4 *)(param_2 + 8) = uVar4;
  *(undefined4 *)(param_2 + 10) = uVar5;
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[1] = uVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = __ipv6_addr_type(param_2 + 4);
  if ((int)(uVar2 << 0x1a) < 0) {
    uVar4 = uVar3;
  }
  else {
    uVar4 = 0;
    if (((uVar2 & 2) != 0) && (uVar4 = 0, (uVar2 & 0x30) != 0)) {
      uVar4 = uVar3;
    }
  }
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  return;
}
