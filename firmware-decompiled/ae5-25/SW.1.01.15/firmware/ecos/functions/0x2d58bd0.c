// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1aff2，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d58bd0
// 地址：0x2d58bd0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d58bd0(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x35c,"_DVD_GCU_WaitUOInProgress");
    return 0xfffffffd;
  }
  iVar1 = 0;
  while (*(char *)(*(int *)(unaff_gp + -0x25b4) + 0x30) != '\0') {
    iVar1 = iVar1 + 1;
    if (0x5a < iVar1) {
      FUN_ram_02e6869e("Warning: [GCU] Wait Over [%d]ms, Plz Check logical Err\n",iVar1 * 10);
    }
    FUN_ram_02d1aff2(10);
  }
  return 0;
}
