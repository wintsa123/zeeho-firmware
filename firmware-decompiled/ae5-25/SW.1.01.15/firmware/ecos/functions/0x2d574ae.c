// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d574ae
// 地址：0x2d574ae
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d574ae(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x2cb,"_DVD_GCU_IsStopState");
    return false;
  }
  return *(char *)(*(int *)(unaff_gp + -0x25b4) + 0x2c) == '\0';
}
