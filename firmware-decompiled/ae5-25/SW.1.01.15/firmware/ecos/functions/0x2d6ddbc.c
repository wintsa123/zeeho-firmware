// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db271a、FUN_ram_02e6869e、s，使用字符串 "[-VR]PlayRetValue [%d] "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6ddbc
// 地址：0x2d6ddbc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6ddbc(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[-VR]PlayRetValue [%d]\n",iVar1);
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x67b,"DVDVR_PlayPEProcess");
  }
  return iVar1;
}
