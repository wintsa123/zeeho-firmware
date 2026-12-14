// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e552d2、FUN_ram_02e5de3a、FUN_ram_02e5d548，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e5deb4
// 地址：0x2e5deb4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5deb4(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int unaff_gp;

  puVar4 = *(undefined2 **)(unaff_gp + 0x1270);
  FUN_ram_02d10b6c(puVar4,0,0x180);
  puVar4[2] = 0xa75e;
  puVar4[1] = 0x900;
  *puVar4 = 25999;
  iVar2 = FUN_ram_02e552d2();
  iVar3 = *(int *)(unaff_gp + 0x1270);
  if (iVar2 == 0) {
    *(undefined2 *)(iVar3 + 6) = 0x264f;
    uVar1 = 0xe7;
  }
  else {
    *(undefined2 *)(iVar3 + 6) = 0x80;
    uVar1 = 0;
  }
  *(undefined2 *)(iVar3 + 0x7e) = 0x100;
  *(undefined2 *)(iVar3 + 0xe) = 0x100;
  *(undefined2 *)(iVar3 + 0x20) = 0x2f00;
  *(undefined2 *)(iVar3 + 0x26) = 0x8100;
  *(undefined2 *)(iVar3 + 8) = uVar1;
  *(undefined2 *)(iVar3 + 0x7a) = 0x1100;
  *(undefined2 *)(iVar3 + 0x28) = 0x40;
  *(undefined2 *)(iVar3 + 0x2a) = 0x40;
  *(undefined2 *)(iVar3 + 0xc) = 0x1000;
  *(undefined2 *)(iVar3 + 0x22) = 0xcfcf;
  *(undefined2 *)(iVar3 + 0x32) = 0x80;
  *(undefined2 *)(iVar3 + 0x38) = 0x80;
  *(undefined2 *)(iVar3 + 0x3a) = 0x80;
  *(undefined2 *)(iVar3 + 0x40) = 0x80;
  *(undefined2 *)(iVar3 + 0x42) = 0x80;
  *(undefined2 *)(iVar3 + 0x48) = 0x80;
  *(undefined2 *)(iVar3 + 0x4a) = 0x80;
  *(undefined2 *)(iVar3 + 0x50) = 0x80;
  *(undefined2 *)(iVar3 + 0x52) = 0x80;
  *(undefined2 *)(iVar3 + 0x58) = 0x80;
  *(undefined2 *)(iVar3 + 0x5a) = 0x80;
  *(undefined2 *)(iVar3 + 0x7c) = 0;
  *(undefined2 *)(iVar3 + 0x10) = 0;
  *(undefined2 *)(iVar3 + 0x34) = 0;
  *(undefined2 *)(iVar3 + 0x36) = 0;
  *(undefined2 *)(iVar3 + 0x3c) = 0;
  *(undefined2 *)(iVar3 + 0x3e) = 0;
  *(undefined2 *)(iVar3 + 0x44) = 0;
  *(undefined2 *)(iVar3 + 0x46) = 0;
  *(undefined2 *)(iVar3 + 0x4c) = 0;
  *(undefined2 *)(iVar3 + 0x4e) = 0;
  *(undefined2 *)(iVar3 + 0x54) = 0;
  *(undefined2 *)(iVar3 + 0x56) = 0;
  *(undefined2 *)(iVar3 + 0x5c) = 0;
  *(undefined2 *)(iVar3 + 0x60) = 0x80;
  *(undefined2 *)(iVar3 + 0x62) = 0x80;
  *(undefined2 *)(iVar3 + 0x68) = 0x80;
  *(undefined2 *)(iVar3 + 0x6a) = 0x80;
  *(undefined2 *)(iVar3 + 0x70) = 0x80;
  *(undefined2 *)(iVar3 + 0x72) = 0x80;
  *(undefined2 *)(iVar3 + 0x78) = 0x80;
  *(undefined2 *)(iVar3 + 0x140) = 0x401f;
  *(undefined2 *)(iVar3 + 0x144) = 0x4801;
  *(undefined2 *)(iVar3 + 0x148) = 0x619;
  *(undefined2 *)(iVar3 + 0x16a) = 8;
  *(undefined2 *)(iVar3 + 0x17e) = 0xcfcf;
  *(undefined2 *)(iVar3 + 0x170) = 0x1000;
  *(undefined2 *)(iVar3 + 0x172) = 0x1000;
  *(undefined2 *)(iVar3 + 0x174) = 0x1000;
  *(undefined2 *)(iVar3 + 0x5e) = 0;
  *(undefined2 *)(iVar3 + 100) = 0;
  *(undefined2 *)(iVar3 + 0x66) = 0;
  *(undefined2 *)(iVar3 + 0x6c) = 0;
  *(undefined2 *)(iVar3 + 0x6e) = 0;
  *(undefined2 *)(iVar3 + 0x74) = 0;
  *(undefined2 *)(iVar3 + 0x76) = 0;
  *(undefined2 *)(iVar3 + 0x146) = 0;
  *(undefined2 *)(iVar3 + 0x16c) = 0;
  *(undefined2 *)(iVar3 + 0x16e) = 0;
  FUN_ram_02e5de3a();
  FUN_ram_02e5d548();
  return 0;
}
