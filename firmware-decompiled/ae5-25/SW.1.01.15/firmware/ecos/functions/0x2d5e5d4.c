// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d574ae、FUN_ram_02d57472、FUN_ram_02d5e57a、FUN_ram_02e6869e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5e5d4
// 地址：0x2d5e5d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5e5d4(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10),0xffffffff);
  iVar1 = FUN_ram_02d574ae();
  if (iVar1 == 1) {
    iVar1 = FUN_ram_02d57472();
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d5e57a(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      return 0xfffffffd;
    }
    uVar2 = 4;
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x8e3,"DVD_GCU_PTL_Country_Select");
    uVar2 = 1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
  return uVar2;
}
