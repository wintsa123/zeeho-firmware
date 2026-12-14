// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d57472、FUN_ram_02d1a954、FUN_ram_02d574e8、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d592ec
// 地址：0x2d592ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d592ec(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_18;
  int local_14;

  iVar1 = *(int *)(unaff_gp + -0x25b4);
  if (iVar1 == 0) {
    uVar2 = 0x547;
  }
  else {
    if (*(int *)(iVar1 + 0x38) != 0) {
      *(undefined1 *)(iVar1 + 0xfd) = 1;
      FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x10),0xffffffff);
      iVar1 = FUN_ram_02d57472();
      uVar2 = 4;
      if (iVar1 == 0) {
        local_18 = 0x80000003;
        local_14 = iVar1;
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_18,8);
        if (iVar1 == 0) {
          FUN_ram_02d574e8();
          FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
          iVar1 = FUN_ram_02d574ae();
          if (iVar1 == 0) {
            FUN_ram_02d5765c(9,0);
          }
          FUN_ram_02d58bd0();
          if ((*(uint *)(unaff_gp + 0x1f75c) & 0x7fffffff) - 0x19 < 2) {
            FUN_ram_02ddc0b4(0);
          }
          uVar2 = 0;
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x570,"DVD_GCU_DiscEject");
          uVar2 = 0xfffffffc;
        }
      }
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
      return uVar2;
    }
    uVar2 = 0x54d;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_DiscEject");
  return 0xfffffffd;
}
