// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc4b34、FUN_ram_02dc4b18，读写参数对象字段。
// 名称：FUN_ram_02dc4c3e
// 地址：0x2dc4c3e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc4c3e(void)

{
  int unaff_gp;

  FUN_ram_02dc4b34();
  *(undefined4 *)(unaff_gp + -0x1fd88) = 0x17;
  FUN_ram_02dc4b18((undefined1 *)(unaff_gp + 0x1d600));
  *(undefined1 *)(unaff_gp + 0x1d600) = 3;
  *(undefined1 *)(unaff_gp + 0x1d601) = 0x3b;
  *(undefined1 *)(unaff_gp + 0x1d602) = 0x36;
  *(undefined1 *)(unaff_gp + 0x1d603) = 0xf;
  *(undefined1 *)(unaff_gp + 0x1d604) = 1;
  *(undefined1 *)(unaff_gp + 0x1d64e) = *(undefined1 *)(unaff_gp + 0x1d595);
  *(undefined1 *)(unaff_gp + 0x1d64f) = *(undefined1 *)(unaff_gp + 0x1d5af);
  *(undefined1 *)(unaff_gp + 0x1d650) = *(undefined1 *)(unaff_gp + 0x1d59f);
  *(undefined1 *)(unaff_gp + 0x1d651) = *(undefined1 *)(unaff_gp + 0x1d58e);
  *(undefined1 *)(unaff_gp + 0x1d652) = *(undefined1 *)(unaff_gp + 0x1d5be);
  return;
}
