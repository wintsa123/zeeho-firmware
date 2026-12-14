// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6c5ba
// 地址：0x2d6c5ba
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d6c5ba(uint param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x254c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",500,"_DVDVR_CheckTransitionCtlFlgbyPE");
    return 0;
  }
  return param_1 & *(uint *)(*(int *)(unaff_gp + -0x254c) + 100);
}
