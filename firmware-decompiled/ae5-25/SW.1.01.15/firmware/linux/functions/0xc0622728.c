// 功能：生成 IPv6 TCP 初始序列号：一次性初始化随机密钥后，把源/目的 IPv6 地址、端口与 ktime_get_with_offset 取得的时间戳输入 MD5，取哈希低 32 位作为 ISN。
// 名称：secure_tcpv6_sequence_number
// 地址：0xc0622728
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int secure_tcpv6_sequence_number(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int aiStack_68 [4];
  int iStack_58;
  int aiStack_54 [12];

  iVar1 = __do_once_start(0xc084bf00,aiStack_68);
  if (iVar1 != 0) {
    get_random_bytes(&DAT_c084bf40,0x40);
    __do_once_done(0xc084bf00,&DAT_c082ebb0,aiStack_68);
  }
  iStack_78 = *param_1;
  piVar3 = (int *)(param_2 + -4);
  iStack_74 = param_1[1];
  iStack_70 = param_1[2];
  iStack_6c = param_1[3];
  piVar2 = (int *)&DAT_c084bf40;
  piVar4 = aiStack_68;
  do {
    piVar3 = piVar3 + 1;
    *piVar4 = *piVar3 + *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  } while (piVar3 != (int *)(param_2 + 0xc));
  piVar2 = (int *)&DAT_c084bf50;
  piVar3 = &iStack_58;
  iStack_58 = param_4 + param_3 * 0x10000 + _DAT_c084bf50;
  do {
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
    *piVar3 = *piVar2;
  } while (piVar2 != (int *)&DAT_c084bf7c);
  md5_transform(&iStack_78,aiStack_68);
  iVar1 = iStack_78;
  ktime_get_with_offset(&uStack_80,0);
  return (uStack_80 >> 6 | iStack_7c << 0x1a) + iVar1;
}
