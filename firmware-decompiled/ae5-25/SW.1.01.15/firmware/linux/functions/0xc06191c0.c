// 功能：释放 socket backlog：逐个取出 sk_backlog 链表中的 skb，开启 BH 后调用 backlog_rcv 处理，可能 cond_resched，最后清空 backlog 指针。
// 名称：__release_sock
// 地址：0xc06191c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __release_sock(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_30 [4];
  undefined4 *puStack_2c;

  puVar1 = *(undefined4 **)(param_1 + 0x90);
  if (puVar1 != (undefined4 *)0x0) {
    do {
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      __local_bh_enable_ip(0xc06191f0,0x200);
      do {
        puVar2 = (undefined4 *)*puVar1;
        HintPreloadData(puVar2);
        if ((((int)(puVar1[0x12] << 0x1f) < 0) && ((puVar1[0x12] & 0xfffffffe) != 0)) &&
           (DAT_c083480b == '\0')) {
          DAT_c083480b = '\x01';
          puStack_2c = puVar1;
          warn_slowpath_null("net/core/sock.c",0x807);
          puVar1 = puStack_2c;
        }
        *puVar1 = 0;
        (**(code **)(param_1 + 0x1b4))(param_1,puVar1);
        _cond_resched();
        puVar1 = puVar2;
      } while (puVar2 != (undefined4 *)0x0);
      *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
      puVar1 = *(undefined4 **)(param_1 + 0x90);
    } while (puVar1 != (undefined4 *)0x0);
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}
