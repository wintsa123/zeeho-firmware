// 功能：功能未能确认；可见对 __do_once_start、get_random_bytes 的调用。
// 名称：udp6_ehashfn
// 地址：0xc06ac730
// 组件：Linux
// 反编译器：Ghidra 12.2

int udp6_ehashfn(int param_1,int param_2,int param_3,uint *param_4,ushort param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_24 [4];

  iVar1 = __do_once_start(0xc084ec2c,auStack_24);
  if (iVar1 != 0) {
    get_random_bytes(&DAT_c080316c,4);
    __do_once_done(0xc084ec2c,&DAT_c0832c80,auStack_24);
  }
  iVar1 = __do_once_start(0xc084ec2d,auStack_24);
  if (iVar1 != 0) {
    get_random_bytes(&DAT_c0803170,4);
    __do_once_done(0xc084ec2d,&DAT_c0832c8c,auStack_24);
  }
  uVar4 = param_4[2] + 0xdeadbefb;
  uVar2 = (uVar4 ^ param_4[3] + 0xdeadbefb) - (uVar4 >> 0x12 | uVar4 * 0x4000);
  uVar3 = ((*param_4 ^ param_4[1]) + 0xdeadbefb ^ uVar2) - (uVar2 >> 0x15 | uVar2 * 0x800);
  iVar1 = *(int *)(param_1 + 8) + -0x21524105;
  uVar4 = (uVar4 ^ uVar3) - (uVar3 >> 7 | uVar3 * 0x2000000);
  uVar2 = (uVar2 ^ uVar4) - (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar3 = (uVar3 ^ uVar2) - (uVar2 >> 0x1c | uVar2 * 0x10);
  uVar3 = (uVar4 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar3 = ((uVar2 ^ uVar3) + iVar1) - (uVar3 >> 8 | uVar3 * 0x1000000);
  uVar2 = (uVar3 ^ ((uint)param_5 | param_3 << 0x10) + iVar1) - (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar4 = (*(int *)(param_2 + 0xc) + iVar1 ^ uVar2) - (uVar2 >> 0x15 | uVar2 * 0x800);
  uVar3 = (uVar3 ^ uVar4) - (uVar4 >> 7 | uVar4 * 0x2000000);
  uVar2 = (uVar2 ^ uVar3) - (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar4 = (uVar4 ^ uVar2) - (uVar2 >> 0x1c | uVar2 * 0x10);
  uVar3 = (uVar3 ^ uVar4) - (uVar4 >> 0x12 | uVar4 * 0x4000);
  return (uVar2 ^ uVar3) - (uVar3 >> 8 | uVar3 * 0x1000000);
}
