// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e5e2d4、FUN_ram_02e5cf44、FUN_ram_02e6869e，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e52320
// 地址：0x2e52320
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e52320(int param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e340(0xa4);
  if (param_1 < 10) {
    uVar2 = param_1 * (uint)(-1 < param_1);
  }
  else {
    uVar2 = 9;
  }
  FUN_ram_02e5e2d4(0xa4,uVar1 & 0xff00 | uVar2 & 0xffff);
  FUN_ram_02e5cf44(5,2,0,0);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_NR");
  FUN_ram_02e6869e("NR attemuation(%d)\n",uVar2);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
