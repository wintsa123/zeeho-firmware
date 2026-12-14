// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7c36c、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d75ed0
// 地址：0x2d75ed0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d75ed0(void)

{
  int iVar1;

  iVar1 = FUN_ram_02d7c36c();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x4ee,"_CDDA_NAV_StartRipProcess");
  }
  return 0;
}
