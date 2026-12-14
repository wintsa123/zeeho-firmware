// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6e9e4
// 地址：0x2d6e9e4
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d6e9e4(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x254c);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0xa37,"DVDVR_IsInTransitionState");
    return 0xffffffff;
  }
  if ((*(uint *)(iVar1 + 100) & 0x20001) == 0) {
    return (uint)((*(uint *)(iVar1 + 100) & 0x10006) != 0);
  }
  return 2;
}
