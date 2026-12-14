// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6cbce
// 地址：0x2d6cbce
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6cbce(undefined1 *param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x254c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x2a2,"DVDVR_Get_TransitionState");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x10),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x254c);
  *param_1 = *(undefined1 *)(iVar1 + 0x30);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x10));
  return 0;
}
