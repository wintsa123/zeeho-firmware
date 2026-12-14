// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75334、FUN_ram_02d758a0，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7708e
// 地址：0x2d7708e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7708e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  char local_11;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x104b,"CDDA_NAV_DiscTimeSearch");
    return -3;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  iVar2 = 2;
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) == 0) {
    *(undefined1 *)(*(int *)(unaff_gp + -0x1cd4) + 0x9a) = 0;
    FUN_ram_02d75334(&local_11);
    if (local_11 == '\0') {
      iVar2 = FUN_ram_02d758a0(param_1);
    }
    else {
      iVar2 = FUN_ram_02d7591a(param_1);
    }
    if (iVar2 == 0) {
      iVar1 = *(int *)(unaff_gp + -0x1cd4);
      *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return iVar2;
}
