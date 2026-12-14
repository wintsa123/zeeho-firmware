// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d57554
// 地址：0x2d57554
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d57554(undefined1 *param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x16a,"_DVD_GCU_GetTransitionState");
    return 0xfffffffd;
  }
  if (param_1 == (undefined1 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x170,"_DVD_GCU_GetTransitionState");
    return 0xfffffffa;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x18),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x25b4);
  *param_1 = *(undefined1 *)(iVar1 + 0x2e);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
  return 0;
}
