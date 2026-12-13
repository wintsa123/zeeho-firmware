// 功能：功能未能确认；可见对 skb_recv_datagram、skb_free_datagram 的调用。
// 名称：unix_accept
// 地址：0xc0695370
// 组件：Linux
// 反编译器：Ghidra 12.2

int unix_accept(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  int iStack_1c;

  iVar2 = *(int *)(param_1 + 0x14);
  if ((*(ushort *)(param_1 + 4) & 0xfffb) == 1) {
    iStack_1c = -0x16;
    iVar1 = -0x16;
    if (*(char *)(iVar2 + 0x12) == '\n') {
      iVar1 = skb_recv_datagram(iVar2,0,param_3 & 0x800,&iStack_1c);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 0x10);
        skb_free_datagram(iVar2);
        __wake_up(iVar2 + 0x204,1,1,0);
        *param_2 = 3;
        if (*(int *)(param_1 + 8) << 0x1c < 0) {
          disableIRQinterrupts();
          param_2[2] = param_2[2] | 8;
        }
        if (*(int *)(param_1 + 8) << 0x1b < 0) {
          disableIRQinterrupts();
          param_2[2] = param_2[2] | 0x10;
        }
        *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
        *(undefined4 *)(iVar1 + 0xb4) = param_2[3];
        param_2[5] = iVar1;
        *(undefined4 **)(iVar1 + 0x184) = param_2;
        *(undefined4 *)(iVar1 + 0x5c) = 0xffffffff;
        __local_bh_enable_ip(0xc0695400,0x200);
        return 0;
      }
      iVar1 = iStack_1c;
      if (iStack_1c == 0) {
        iVar1 = -0x16;
      }
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}
