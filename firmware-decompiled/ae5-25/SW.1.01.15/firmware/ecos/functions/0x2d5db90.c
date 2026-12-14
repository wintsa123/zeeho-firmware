// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54fb8、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5db90
// 地址：0x2d5db90
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5db90(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1b07;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      iVar1 = FUN_ram_02d54fb8();
      uVar2 = 0;
      if (iVar1 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1b13,"DVD_GCU_Get_RptABMode");
        uVar2 = 0xfffffffc;
      }
      return uVar2;
    }
    uVar2 = 0x1b0d;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_RptABMode");
  return 0xfffffffd;
}
