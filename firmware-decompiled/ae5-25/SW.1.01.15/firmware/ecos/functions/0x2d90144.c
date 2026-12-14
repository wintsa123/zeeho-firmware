// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8fe34、FUN_ram_02d8faf0、FUN_ram_02d8958e、FUN_ram_02d7f38e，操作全局量 LAB_ram_02d902f4、LAB_ram_02d914a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d90144
// 地址：0x2d90144
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d90144(int *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_24;

  iVar5 = param_1[4];
  uVar6 = param_1[1];
  uVar7 = param_1[2];
  FUN_ram_02d8fe34(iVar5);
  while( true ) {
    bVar2 = *(byte *)(iVar5 + 0x2d351);
    if ((0xe < bVar2) || (iVar4 = *(int *)(iVar5 + 0x2d5a8), iVar4 < 1)) break;
    if (uVar7 <= uVar6) {
      return 0;
    }
    *(int *)(iVar5 + 0x2d5a8) = iVar4 + -1;
    *(byte *)(iVar5 + 0x2d351) = bVar2 + 1;
    puVar1 = (undefined1 *)(*param_1 + uVar6);
    uVar6 = uVar6 + 1;
    *(undefined1 *)((uint)bVar2 + iVar5 + 0x2d352) = *puVar1;
  }
  param_1[1] = uVar6;
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x2d344);
  FUN_ram_02d8faf0(iVar5,0x1d,&local_24);
  uVar6 = local_24 >> 0xf & 0x1fff;
  uVar7 = local_24 >> 1 & 0x1fff;
  if (uVar6 != 0) {
    *(short *)(iVar5 + 0x2d5ca) = (short)uVar6;
  }
  if (uVar7 != 0) {
    *(short *)(iVar5 + 0x2d5c6) = (short)uVar7;
  }
  iVar4 = FUN_ram_02d8958e();
  if (iVar4 == 0) {
    FUN_ram_02d7f38e(param_1[7],3,0x5004);
    return 0;
  }
  if (*(char *)(iVar5 + 0x2d5c9) == '\x01') {
    FUN_ram_02d8faf0(iVar5,3,&local_24);
    *(char *)(iVar5 + 0x2d55e) = (char)(local_24 >> 2);
    bVar2 = (byte)local_24 & 1;
  }
  else {
    FUN_ram_02d8faf0(iVar5,4,&local_24);
    *(char *)(iVar5 + 0x2d55e) = (char)(local_24 >> 3);
    bVar2 = (byte)local_24 & 3;
  }
  *(byte *)(iVar5 + 0x2d5b1) = bVar2;
  if (*(char *)(iVar5 + 0x2d55e) != '\0') {
    *(uint *)(iVar5 + 0x2d5d0) = *(uint *)(iVar5 + 0x2d5d0) | 2;
  }
  *(uint *)(iVar5 + 0x2d2a0) = (uint)(*(char *)(iVar5 + 0x2d55e) == '\0');
  if (*(char *)(iVar5 + 0x2d5b1) == '\x02') {
    *(uint *)(iVar5 + 0x2d5d0) = *(uint *)(iVar5 + 0x2d5d0) | 8;
    FUN_ram_02d8faf0(iVar5,9,&local_24);
    uVar6 = local_24 >> 3 & 0x3f;
    *(char *)(iVar5 + 0x2d5e0) = (char)uVar6;
    *(byte *)(iVar5 + 0x2d5af) = (byte)(local_24 >> 1) & 3;
    *(char *)(iVar5 + 0x2d5b0) = (char)(local_24 & 1);
    if ((2 < uVar6) || ((local_24 & 1) != 0)) {
      iVar5 = param_1[7];
      uVar3 = 0x5003;
      goto LAB_ram_02d902f4;
    }
  }
  FUN_ram_02d8faf0(iVar5,2,&local_24);
  if (*(byte *)(iVar5 + 0x2d5c4) <= *(byte *)(iVar5 + 0x2d351)) {
    *(char *)(iVar5 + 0x2d5a5) = (char)(local_24 & 1);
    if ((local_24 & 1) == 1) {
      *(undefined1 *)(iVar5 + 0x2d5e4) = 200;
      *(code **)(iVar5 + 8) = FUN_ram_02d90366;
      return 1;
    }
    *(undefined4 *)(iVar5 + 0x2d5f0) = 0x13121108;
    *(undefined4 *)(iVar5 + 0x2d5f4) = 0x1b191715;
    *(undefined4 *)(iVar5 + 0x2d5f8) = 0x15131211;
    *(undefined4 *)(iVar5 + 0x2d5fc) = 0x1c1b1917;
    *(undefined4 *)(iVar5 + 0x2d600) = 0x17161514;
    *(undefined4 *)(iVar5 + 0x2d604) = 0x1e1c1a18;
    *(undefined4 *)(iVar5 + 0x2d608) = 0x18171615;
    *(undefined4 *)(iVar5 + 0x2d60c) = 0x201e1c1a;
    *(undefined4 *)(iVar5 + 0x2d610) = 0x1a181716;
    *(undefined4 *)(iVar5 + 0x2d614) = 0x23201e1c;
    *(undefined4 *)(iVar5 + 0x2d618) = 0x1c1a1817;
    *(undefined4 *)(iVar5 + 0x2d61c) = 0x2623201e;
    *(undefined4 *)(iVar5 + 0x2d620) = 0x1e1c1a19;
    *(undefined4 *)(iVar5 + 0x2d624) = 0x29262320;
    *(undefined4 *)(iVar5 + 0x2d628) = 0x201e1c1b;
    *(undefined4 *)(iVar5 + 0x2d62c) = 0x2d292623;
    *(undefined4 *)(iVar5 + 0x2d630) = 0x13121110;
    *(undefined4 *)(iVar5 + 0x2d634) = 0x17161514;
    *(undefined4 *)(iVar5 + 0x2d638) = 0x14131211;
    *(undefined4 *)(iVar5 + 0x2d63c) = 0x18171615;
    *(undefined4 *)(iVar5 + 0x2d640) = 0x15141312;
    *(undefined4 *)(iVar5 + 0x2d644) = 0x19181716;
    *(undefined4 *)(iVar5 + 0x2d648) = 0x16151413;
    *(undefined4 *)(iVar5 + 0x2d64c) = 0x1b1a1817;
    *(undefined4 *)(iVar5 + 0x2d650) = 0x17161514;
    *(undefined4 *)(iVar5 + 0x2d654) = 0x1c1b1a19;
    *(undefined4 *)(iVar5 + 0x2d658) = 0x18171615;
    *(undefined4 *)(iVar5 + 0x2d65c) = 0x1e1c1b1a;
    *(undefined4 *)(iVar5 + 0x2d660) = 0x1a181716;
    *(undefined4 *)(iVar5 + 0x2d664) = 0x1f1e1c1b;
    *(undefined4 *)(iVar5 + 0x2d668) = 0x1b191817;
    *(undefined4 *)(iVar5 + 0x2d66c) = 0x211f1e1c;
    *(undefined1 **)(iVar5 + 8) = &LAB_ram_02d914a0;
    return 1;
  }
  iVar5 = param_1[7];
  uVar3 = 0x5001;
LAB_ram_02d902f4:
  FUN_ram_02d7f38e(iVar5,3,uVar3);
  return 0;
}
