// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d764f2
// 地址：0x2d764f2
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d764f2(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xb83,"CDDA_NAV_IsMarkPlayState");
    return 0xfffffffd;
  }
  return (uint)*(byte *)(*(int *)(unaff_gp + -0x1cd4) + 0x85);
}
