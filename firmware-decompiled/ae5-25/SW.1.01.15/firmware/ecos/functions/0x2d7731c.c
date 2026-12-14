// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75334、FUN_ram_02d7552a，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7731c
// 地址：0x2d7731c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7731c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;
  char local_21;
  undefined4 local_20;
  uint local_1c;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x10d0,"CDDA_NAV_Stop");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  uVar2 = 2;
  uVar3 = *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1;
  if (uVar3 == 0) {
    FUN_ram_02d75334(&local_21);
    if (local_21 == '\0') {
      iVar1 = FUN_ram_02d7552a();
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        FUN_ram_02d755d2();
        uVar2 = 0;
      }
    }
    else {
      local_20 = 0x20005;
      local_1c = uVar3;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_20,8);
      if (iVar1 == 0) {
        FUN_ram_02d757ac();
        FUN_ram_02d755d2();
        iVar1 = *(int *)(unaff_gp + -0x1cd4);
        if (((*(char *)(iVar1 + 3) != '\0') && (*(int *)(iVar1 + 0x48) == 4)) &&
           (*(char *)(iVar1 + 0x4c) != '\0')) {
          FUN_ram_02d7b56c();
          *(undefined1 *)(*(int *)(unaff_gp + -0x1cd4) + 0x4c) = 0;
        }
        FUN_ram_02e6869e("[CDDA IF]: Send Stop Msg to CDDA task\n");
        uVar2 = 0;
        iVar1 = *(int *)(unaff_gp + -0x1cd4);
        *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
        FUN_ram_02db2ff4(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),0xffffffff);
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x10f4,"CDDA_NAV_Stop");
        uVar2 = 0xfffffffe;
      }
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar2;
}
