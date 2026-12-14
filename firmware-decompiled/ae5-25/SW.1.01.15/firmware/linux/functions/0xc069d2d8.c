// 功能：生成 RFC 7217 稳定隐私地址：用地址、prefix、secret 与哈希迭代计算接口 ID。
// 名称：ipv6_generate_stable_address
// 地址：0xc069d2d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ipv6_generate_stable_address(undefined4 *param_1,char param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if ((char)param_3[0x4f] == '\0') {
    if (cRam00000094 == '\0') {
      return 0xffffffff;
    }
    iStack_48 = iRam00000098;
    iStack_44 = iRam0000009c;
    iStack_40 = iRam000000a0;
    iStack_3c = iRam000000a4;
  }
  else {
    iStack_48 = param_3[0x50];
    iStack_44 = param_3[0x51];
    iStack_40 = param_3[0x52];
    iStack_3c = param_3[0x53];
  }
  piStack_50 = &iStack_48;
  iStack_4c = -0xa1fffe;
  do {
    *(int *)(((uint)&piStack_50 & 0xffffe000) + 4) =
         *(int *)(((uint)&piStack_50 & 0xffffe000) + 4) + 0x200;
    sha_init(&DAT_c084eb70);
    __memzero(&DAT_c084eb84,0x40);
    __memzero(0xc084ebc4,0x40);
    mmiocpy((void *)0xc084eb9c,(void *)(*param_3 + 0x15e),(uint)*(byte *)(*param_3 + 0x17f));
    _DAT_c084eb94 = *param_1;
    _DAT_c084eb98 = param_1[1];
    _DAT_c084eb84 = *piStack_50;
    _DAT_c084eb88 = piStack_50[1];
    _DAT_c084eb8c = piStack_50[2];
    _DAT_c084eb90 = piStack_50[3];
    DAT_c084ebbc = param_2;
    sha_transform(&DAT_c084eb70,&DAT_c084eb84,0xc084ebc4);
    uVar3 = _DAT_c084eb74;
    iVar2 = _DAT_c084eb70;
    uStack_38 = *param_1;
    uStack_34 = param_1[1];
    uStack_30 = param_1[2];
    uStack_2c = param_1[3];
    __local_bh_enable_ip(0xc069d31e,0x200);
    if (iVar2 != 0 || uVar3 != 0) {
      if (iVar2 == iStack_4c) {
        if ((uVar3 & 0xfe) != 0xfe) goto LAB_c069d39e;
      }
      else if ((iVar2 != -3) || ((uVar3 & 0x80ffffff) != 0x80ffffff)) {
LAB_c069d39e:
        *param_1 = uStack_38;
        param_1[1] = uStack_34;
        param_1[2] = iVar2;
        param_1[3] = uVar3;
        return 0;
      }
    }
    bVar1 = param_2 != -1;
    param_2 = '\0';
    if (bVar1) {
      return 0xffffffff;
    }
  } while( true );
}
