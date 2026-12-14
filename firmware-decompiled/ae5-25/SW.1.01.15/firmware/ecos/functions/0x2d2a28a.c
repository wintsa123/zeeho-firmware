// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x299c、0x2998、0x29b4。
// 名称：FUN_ram_02d2a28a
// 地址：0x2d2a28a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a28a(int param_1)

{
  int unaff_gp;

  if (param_1 == 0) {
    *(undefined4 *)(unaff_gp + -0x299c) = 0;
    *(undefined4 *)(unaff_gp + -0x2998) = 0;
    *(undefined4 *)(unaff_gp + -0x29b4) = 0;
    *(undefined4 *)(unaff_gp + -0x29b8) = 0;
  }
  else {
    *(undefined4 *)(unaff_gp + -0x1e284) = 0;
    *(undefined4 *)(unaff_gp + -0x1e278) = 0xff;
    *(undefined4 *)(unaff_gp + -0x1e2a8) = 0;
    *(undefined4 *)(unaff_gp + -0x1e27c) = 0;
    *(undefined4 *)(unaff_gp + -0x1e28c) = 0xff;
    *(undefined4 *)(unaff_gp + -0x1e294) = 0xb;
    *(undefined4 *)(unaff_gp + -0x1e2a0) = 0;
    *(undefined4 *)(unaff_gp + -0x1e298) = 0;
    *(undefined4 *)(unaff_gp + -0x299c) = 1;
    *(undefined4 *)(unaff_gp + -0x2998) = 1;
    *(undefined4 *)(unaff_gp + -0x29c0) = 0;
    *(undefined4 *)(unaff_gp + -0x29c8) = 0;
    *(undefined4 *)(unaff_gp + -0x203dc) = 2;
    *(undefined4 *)(unaff_gp + -0x29c4) = 0;
  }
  *(undefined4 *)(unaff_gp + -0x1e290) = 1;
  *(undefined4 *)(unaff_gp + -0x29a0) = 0;
  return;
}
