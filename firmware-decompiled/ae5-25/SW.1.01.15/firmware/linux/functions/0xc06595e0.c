// 功能：计算 IPv4 连接哈希：初始化一次随机密钥后，用 jhash 混合源/目的地址与端口并加入 net_hash_mix 随机化，返回 ehash 桶号。
// 名称：inet_ehashfn
// 地址：0xc06595e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_ehashfn(int param_1,int param_2,int param_3,int param_4,ushort param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_1c [4];

  iVar1 = __do_once_start(0xc084d160,auStack_1c);
  if (iVar1 != 0) {
    get_random_bytes(&DAT_c0802c68,4);
    __do_once_done(0xc084d160,&DAT_c0830038,auStack_1c);
  }
  iVar1 = *(int *)(param_1 + 8) + -0x21524105;
  uVar4 = param_4 + iVar1;
  uVar2 = (((uint)param_5 | param_3 << 0x10) + iVar1 ^ uVar4) - (uVar4 >> 0x12 | uVar4 * 0x4000);
  uVar3 = (iVar1 + param_2 ^ uVar2) - (uVar2 >> 0x15 | uVar2 * 0x800);
  uVar4 = (uVar4 ^ uVar3) - (uVar3 >> 7 | uVar3 * 0x2000000);
  uVar5 = (uVar2 ^ uVar4) - (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar2 = (uVar3 ^ uVar5) - (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar2 = (uVar4 ^ uVar2) - (uVar2 >> 0x12 | uVar2 * 0x4000);
  return (uVar5 ^ uVar2) - (uVar2 >> 8 | uVar2 * 0x1000000);
}
