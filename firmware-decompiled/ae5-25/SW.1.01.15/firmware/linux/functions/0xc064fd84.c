// 功能：为 IPv4 报文填写 IP ID：若 net->ipv4.ip_idents 哈希密钥未初始化则 get_random_bytes 生成 16 字节密钥，对源/目的地址与协议做 siphash_3u32，再 ip_idents_reserve 预留 ID 并写入 IP 头 id 字段（网络字节序）。
// 名称：__ip_select_ident
// 地址：0xc064fd84
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ip_select_ident(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if ((*(int *)(param_1 + 0x2b8) == 0 && *(int *)(param_1 + 0x2c0) == 0) &&
      (*(int *)(param_1 + 700) == 0 && *(int *)(param_1 + 0x2c4) == 0)) {
    get_random_bytes(param_1 + 0x2b8,0x10);
  }
  uVar1 = siphash_3u32(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0xc),
                       *(undefined1 *)(param_2 + 9),param_1 + 0x2b8);
  uVar2 = ip_idents_reserve(uVar1,param_3);
  *(ushort *)(param_2 + 4) = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
  return;
}
