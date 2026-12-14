// 功能：处理 AF_PACKET 套接字的 sockaddr_pkt（设备名式）绑定：地址长度必须为16字节，否则返回-EINVAL；把请求中的14字节设备名拷入本地 sockaddr_pkt 结构后调用 packet_do_bind(sk, name, ifindex=0, sk->num) 完成绑定。
// 名称：packet_bind_spkt
// 地址：0xc06c1d38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_bind_spkt(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uStack_1f;
  undefined4 uStack_1b;
  undefined4 uStack_17;
  undefined2 uStack_13;
  undefined1 uStack_11;

  if (param_3 == 0x10) {
    uStack_1f = *(undefined4 *)(param_2 + 2);
    uStack_11 = 0;
    uStack_1b = *(undefined4 *)(param_2 + 6);
    uStack_17 = *(undefined4 *)(param_2 + 10);
    uStack_13 = *(undefined2 *)(param_2 + 0xe);
    uVar1 = packet_do_bind(*(int *)(param_1 + 0x14),&uStack_1f,0,
                           *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x308));
    return uVar1;
  }
  return 0xffffffea;
}
