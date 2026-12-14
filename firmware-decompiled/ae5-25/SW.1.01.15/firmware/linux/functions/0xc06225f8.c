// 功能：生成 IPv6 临时端口：首次用 get_random_bytes 初始化 MD5 密钥（__do_once），再将源/目的 IPv6 地址与端口输入 md5_transform，输出结果按范围取模得到临时端口。
// 名称：secure_ipv6_port_ephemeral
// 地址：0xc06225f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 secure_ipv6_port_ephemeral(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int aiStack_60 [4];
  int iStack_50;
  int aiStack_4c [11];

  iVar1 = __do_once_start(0xc084bf00,aiStack_60);
  if (iVar1 != 0) {
    get_random_bytes(&DAT_c084bf40,0x40);
    __do_once_done(0xc084bf00,&DAT_c082ebb0,aiStack_60);
  }
  uStack_70 = *param_1;
  piVar4 = (int *)(param_2 + -4);
  uStack_6c = param_1[1];
  uStack_68 = param_1[2];
  uStack_64 = param_1[3];
  piVar2 = aiStack_60;
  piVar3 = (int *)&DAT_c084bf40;
  do {
    piVar4 = piVar4 + 1;
    *piVar2 = *piVar4 + *piVar3;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (piVar4 != (int *)(param_2 + 0xc));
  piVar2 = (int *)&DAT_c084bf50;
  piVar4 = &iStack_50;
  iStack_50 = param_3 + _DAT_c084bf50;
  do {
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
    *piVar4 = *piVar2;
  } while (piVar2 != (int *)&DAT_c084bf7c);
  md5_transform(&uStack_70,aiStack_60);
  return uStack_70;
}
