// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adb8、FUN_ram_02e3875c、FUN_ram_02d1bb6e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e371a6
// 地址：0x2e371a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e371a6(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_gp;
  uint local_24;

  if ((*(uint *)(unaff_gp + 0x20154) >> 1 & 1) != 0) {
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x20140));
    *(uint *)(unaff_gp + 0x20154) = *(uint *)(unaff_gp + 0x20154) & 0xfffffffd;
  }
  FUN_ram_02e3875c(10,&local_24);
  uVar2 = 0;
  do {
    uVar1 = 1 << (uVar2 & 0x1f);
    if (((*(uint *)(unaff_gp + 0x2024c) & uVar1) != 0) &&
       ((local_24 >> ((uVar2 + 3) * 2 & 0x1f) & 3) == 1)) {
      *(uint *)(unaff_gp + 0x2024c) = *(uint *)(unaff_gp + 0x2024c) & ~uVar1;
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + uVar2 * 4 + 0x20240));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 3);
  FUN_ram_02d1bb6e(param_1);
  return 1;
}
