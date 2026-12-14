// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d10b6c、FUN_ram_02e48a5c、FUN_ram_02e5e398、FUN_ram_02e4b87a，操作全局量 LAB_ram_02e544e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e5447c
// 地址：0x2e5447c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5447c(undefined4 param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02d10b6c(param_2,0,0xc);
  sVar1 = FUN_ram_02e48a5c(param_1);
  uVar2 = FUN_ram_02e5e398(sVar1 + 0x14);
  uVar3 = FUN_ram_02e5e398(sVar1 + 0x15);
  sVar1 = FUN_ram_02e4b87a(uVar3 & 0x7fff);
  param_2[5] = sVar1;
  *param_2 = (short)uVar2 >> 9;
  param_2[1] = (ushort)(uVar2 >> 3) & 1;
  uVar4 = uVar2 >> 6 & 7;
  if (uVar4 == 4) {
    sVar1 = 0;
  }
  else {
    if (uVar4 != 5) goto LAB_ram_02e544e8;
    sVar1 = 1;
  }
  param_2[3] = sVar1;
LAB_ram_02e544e8:
  sVar1 = (short)(uVar3 >> 0xf);
  if ((uVar3 >> 0xf & 0xffff) != 0) {
    sVar1 = 0xb4;
  }
  uVar2 = uVar2 & 3;
  param_2[4] = sVar1;
  if (uVar2 == 2) {
    sVar1 = 0x12;
  }
  else if (uVar2 == 3) {
    sVar1 = 0x18;
  }
  else {
    sVar1 = 6;
    if (uVar2 == 1) {
      sVar1 = 0xc;
    }
  }
  param_2[2] = sVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
