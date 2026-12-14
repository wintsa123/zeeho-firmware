// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02d6d0c2，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6d142
// 地址：0x2d6d142
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6d142(uint param_1)

{
  int iVar1;
  int unaff_gp;
  undefined1 local_1b;
  undefined2 local_1a;

  local_1a = 0;
  local_1b = 0;
  if ((*(int *)(unaff_gp + -0x254c) == 0) || (2 < param_1)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x341,"_DVDVR_Set_RepeatMode");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x14),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x254c);
  *(char *)(iVar1 + 0x4a) = (char)param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x14));
  if (param_1 == 0) {
    iVar1 = *(int *)(unaff_gp + -0x254c);
    *(undefined1 *)(iVar1 + 0x4b) = 0;
    *(undefined2 *)(iVar1 + 0x4c) = 0;
  }
  else if (param_1 == 1) {
    FUN_ram_02d6d0c2(&local_1a);
    iVar1 = *(int *)(unaff_gp + -0x254c);
    *(undefined2 *)(iVar1 + 0x4c) = local_1a;
    *(undefined1 *)(iVar1 + 0x4b) = 0;
  }
  else {
    FUN_ram_02d6d118(&local_1b);
    iVar1 = *(int *)(unaff_gp + -0x254c);
    *(undefined1 *)(iVar1 + 0x4b) = local_1b;
    *(undefined2 *)(iVar1 + 0x4c) = 0;
  }
  return 0;
}
