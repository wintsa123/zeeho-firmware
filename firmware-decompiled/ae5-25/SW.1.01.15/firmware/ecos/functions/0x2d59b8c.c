// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5fd96、FUN_ram_02d54c76、FUN_ram_02d580c4、FUN_ram_02d59a78、FUN_ram_02e6869e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d59b8c
// 地址：0x2d59b8c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d59b8c(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
  if (iVar1 == 0) {
    uVar2 = 0xc31;
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_ram_02d5fd96();
      iVar1 = FUN_ram_02d54c76(*(undefined4 *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x18)
                              );
      if (iVar1 == 0) {
        FUN_ram_02d580c4(1,1);
        return 0;
      }
      return 0xfffffffc;
    }
    iVar1 = FUN_ram_02d59a78(1);
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = 0xc3c;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"_DVD_GCU_PlayFP_PGC");
  return 0xfffffffd;
}
