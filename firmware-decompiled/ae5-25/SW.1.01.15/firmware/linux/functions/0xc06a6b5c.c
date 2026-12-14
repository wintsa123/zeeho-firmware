// 功能：为 inet6_dev 上的地址分配 IPv6 本地目的项，初始化 rt6_info 并绑定设备与地址。
// 名称：addrconf_dst_alloc
// 地址：0xc06a6b5c
// 组件：Linux
// 反编译器：Ghidra 12.2

int addrconf_dst_alloc(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;

  uVar5 = DAT_c082e38c;
  __ipv6_addr_type(param_2);
  iVar2 = ip6_dst_alloc(&DAT_c082e2c8,uVar5,0x20);
  iVar7 = -0xc;
  if (iVar2 != 0) {
    piVar3 = (int *)(param_1 + 0x74);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    uVar5 = 0x300001;
    *(int *)(iVar2 + 200) = param_1;
    if (param_3 == 0) {
      uVar5 = 0x80200001;
    }
    *(undefined4 *)(iVar2 + 0x90) = uVar5;
    *(ushort *)(iVar2 + 0x30) = *(ushort *)(iVar2 + 0x30) | 1;
    *(undefined4 *)(iVar2 + 0x28) = 0xc069c4cd;
    *(undefined4 *)(iVar2 + 0x2c) = 0xc069b97d;
    uVar5 = param_2[1];
    uVar4 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(iVar2 + 0x5c) = *param_2;
    *(undefined4 *)(iVar2 + 0x60) = uVar5;
    *(undefined4 *)(iVar2 + 100) = uVar4;
    *(undefined4 *)(iVar2 + 0x68) = uVar6;
    uVar5 = param_2[1];
    uVar4 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(iVar2 + 0x7c) = *param_2;
    *(undefined4 *)(iVar2 + 0x80) = uVar5;
    *(undefined4 *)(iVar2 + 0x84) = uVar4;
    *(undefined4 *)(iVar2 + 0x88) = uVar6;
    *(undefined4 *)(iVar2 + 0x8c) = 0x80;
    uVar5 = fib6_get_table(&DAT_c082e2c8,0xfe);
    *(undefined4 *)(iVar2 + 0x40) = 1;
    *(ushort *)(iVar2 + 0x30) = *(ushort *)(iVar2 + 0x30) | 0x10;
    *(undefined4 *)(iVar2 + 0x54) = uVar5;
    iVar7 = iVar2;
  }
  return iVar7;
}
