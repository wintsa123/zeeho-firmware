// 功能：xfrm4封装接收入口：校验封装长度与协议，调用xfrm4_rcv_encap_finish继续处理，失败发ICMP并释放。
// 名称：xfrm4_rcv_encap
// 地址：0xc0689818
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm4_rcv_encap(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  uVar2 = param_2 & 0xff;
  if (uVar2 == 0x33) {
    piVar3 = &DAT_c0802ef8;
  }
  else if (uVar2 == 0x6c) {
    piVar3 = &DAT_c0802efc;
  }
  else {
    if (uVar2 != 0x32) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0x10;
      *(undefined4 *)(param_1 + 0x38) = 2;
      goto LAB_c0689840;
    }
    piVar3 = &DAT_c0802f00;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x10;
  *(undefined4 *)(param_1 + 0x38) = 2;
  for (iVar4 = *piVar3; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x10)) {
    iVar1 = (**(code **)(iVar4 + 4))(param_1,param_2,param_3,param_4);
    if (iVar1 != -0x16) {
      return iVar1;
    }
  }
LAB_c0689840:
  __icmp_send(param_1,3,3,0,param_1 + 0x1c);
  kfree_skb(param_1);
  return 0;
}
