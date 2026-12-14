// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d50f68
// 地址：0x2d50f68
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d50f68(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xa72,"DVD_PGC_GetRegisterInstance");
    return 0;
  }
  return *(int *)(unaff_gp + -0x25c4) + 0xdc;
}
