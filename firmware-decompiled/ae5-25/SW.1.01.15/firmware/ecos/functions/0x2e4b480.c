// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e4a0、FUN_ram_02d12bec、FUN_ram_02d11f94、FUN_ram_02d12428，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4b480
// 地址：0x2e4b480
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4b480(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar2 = 0;
  do {
    FUN_ram_02e5e4a0(iVar2 + 0xf9U & 0xffff);
    uVar1 = FUN_ram_02d12bec();
    uVar1 = FUN_ram_02d11f94(uVar1,0x46fffe00);
    FUN_ram_02d12428(uVar1,0x447a0000);
    uVar1 = FUN_ram_02d12ae0();
    *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
