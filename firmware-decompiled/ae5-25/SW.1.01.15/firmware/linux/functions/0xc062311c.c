// 功能：计算 skb 流哈希：调用 __skb_flow_dissect 得到 flow_keys，首次初始化全局 siphash 密钥后计算哈希，写入 skb->hash 并标记 l4_hash 状态。
// 名称：__skb_get_hash
// 地址：0xc062311c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __skb_get_hash(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int *piVar5;
  int *piVar4;
  uint uVar6;
  undefined1 auStack_58 [2];
  short sStack_56;
  undefined1 auStack_50 [4];
  int iStack_4c;
  undefined4 uStack_40;
  int aiStack_3c [4];
  int aiStack_2c [6];

  iVar1 = __do_once_start(0xc084bf80,auStack_58);
  if (iVar1 != 0) {
    get_random_bytes(&DAT_c0800e20,0x10);
    __do_once_done(0xc084bf80,&DAT_c082ebbc,auStack_58);
  }
  __memzero(auStack_58,0x40);
  __skb_flow_dissect(param_1,&DAT_c0800e30,auStack_58,0,0,0,0,4);
  iVar1 = aiStack_3c[0];
  if (sStack_56 == 2) {
    if ((aiStack_3c[1] - aiStack_3c[0] < 0) ||
       ((aiStack_3c[1] == aiStack_3c[0] && (uStack_40._2_2_ < (ushort)uStack_40)))) {
      aiStack_3c[0] = aiStack_3c[1];
      aiStack_3c[1] = iVar1;
      uStack_40 = CONCAT22((ushort)uStack_40,uStack_40._2_2_);
    }
LAB_c06231ec:
    uVar6 = (uint)(ushort)(sStack_56 - 2);
  }
  else {
    if (sStack_56 == 3) {
      iVar1 = memcmp(aiStack_2c,aiStack_3c,0x10);
      if ((iVar1 < 0) || ((iVar1 == 0 && (uStack_40._2_2_ < (ushort)uStack_40)))) {
        piVar4 = aiStack_3c;
        do {
          piVar5 = piVar4 + 1;
          iVar1 = piVar4[4];
          piVar4[4] = *piVar4;
          *piVar4 = iVar1;
          piVar4 = piVar5;
        } while (piVar5 != aiStack_2c);
        uStack_40 = CONCAT22((ushort)uStack_40,uStack_40._2_2_);
      }
      goto LAB_c06231ec;
    }
    uVar6 = (uint)(ushort)(sStack_56 - 2);
    if (4 < uVar6) {
      uVar2 = 0x14;
      goto LAB_c0623194;
    }
  }
  uVar2 = *(undefined4 *)(&DAT_c06f7e44 + uVar6 * 4);
LAB_c0623194:
  iVar1 = __siphash_aligned(auStack_50,uVar2,&DAT_c0800e20);
  if (iStack_4c == 0 && uStack_40 == 0) {
    bVar3 = 0x10;
  }
  else {
    bVar3 = 0x18;
  }
  *(byte *)(param_1 + 0x65) = bVar3 | *(byte *)(param_1 + 0x65) & 0xe7;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x78) = iVar1;
  return;
}
