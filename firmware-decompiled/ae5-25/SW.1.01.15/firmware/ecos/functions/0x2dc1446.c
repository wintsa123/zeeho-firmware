// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02e6ed7c、FUN_ram_02d746e6、FUN_ram_02d74a96、FUN_ram_02d1a55c，使用字符串 "/dev/hde/0"，并访问全局量 LAB_ram_02dc14b6，根据条件分支处理。
// 名称：FUN_ram_02dc1446
// 地址：0x2dc1446
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc1446(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_14;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0xaf8));
  if ((0 < param_1) && (*(int *)(unaff_gp + -0xaf4) == param_1)) {
    local_14 = 0;
    iVar1 = FUN_ram_02e6ed7c(*(undefined4 *)
                              (unaff_gp + (*(int *)(unaff_gp + -0xaf4) + -1) * 0x28 + 0x1d338),
                             0x1003,&local_14);
    if (iVar1 == 0) {
      if (*(char *)(unaff_gp + -0x20108) == '\0') {
        uVar2 = FUN_ram_02d746e6(1,local_14,"/dev/hde/0");
      }
      else {
        uVar2 = FUN_ram_02d74a96(1,local_14,"/dev/hde/0");
      }
      goto LAB_ram_02dc14b6;
    }
  }
  uVar2 = 0xffffffff;
LAB_ram_02dc14b6:
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0xaf8));
  return uVar2;
}
