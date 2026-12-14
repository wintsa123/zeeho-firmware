// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d575c8
// 地址：0x2d575c8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d575c8(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x2a9,"_DVD_GCU_GetSpaceDomain");
    return 0xfffffffd;
  }
  if (param_1 == (undefined1 *)0x0) {
    uVar1 = 0x2af;
  }
  else {
    if (param_2 != (undefined1 *)0x0) {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x14),0xffffffff);
      iVar2 = *(int *)(unaff_gp + -0x25b4);
      *param_1 = *(undefined1 *)(iVar2 + 0x2c);
      *param_2 = *(undefined1 *)(iVar2 + 0x2d);
      FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x14));
      return 0;
    }
    uVar1 = 0x2b5;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar1,"_DVD_GCU_GetSpaceDomain");
  return 0xfffffffa;
}
