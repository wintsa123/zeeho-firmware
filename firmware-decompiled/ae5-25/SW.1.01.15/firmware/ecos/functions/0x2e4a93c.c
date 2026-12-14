// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02e5cdd8、FUN_ram_02d1adb8，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4a93c
// 地址：0x2e4a93c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e4a93c(int param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Ready");
  FUN_ram_02e6869e("mediaType:%d\n",param_1);
  if (param_1 - 1U < 10) {
    iVar1 = FUN_ram_02e5cdd8(param_1);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return -(uint)(iVar1 != 0);
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Ready");
  FUN_ram_02e6869e("invalid mediaType: %d\n",param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return -10;
}
