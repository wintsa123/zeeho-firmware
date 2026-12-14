// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2d4e、FUN_ram_02e6869e、s，使用字符串 "PauseRetValue [%d] "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4cf60
// 地址：0x2d4cf60
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4cf60(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02db2d4e(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c));
  if (iVar1 == 0) {
    pcVar2 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x50);
    (*pcVar2)(0xe,0,pcVar2);
    return 0;
  }
  FUN_ram_02e6869e("PauseRetValue [%d]\n",iVar1);
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xd23,"_DVD_PGC_PausePEProcess");
  return 0xfffffff9;
}
