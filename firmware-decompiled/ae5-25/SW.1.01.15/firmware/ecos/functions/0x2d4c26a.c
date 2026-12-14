// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d49d4a、FUN_ram_02e6869e、FUN_ram_02d1adfc、FUN_ram_02d1a41a、FUN_ram_02d1adb8，使用字符串 "Call [%s] In "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d4c26a
// 地址：0x2d4c26a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d4c26a(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02d49d4a();
  if (iVar1 == 0) {
    return -8;
  }
  FUN_ram_02e6869e("Call [%s] In\n","DI_DiscResume");
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 4),0xffffffff);
  while( true ) {
    FUN_ram_02d1a41a(*(undefined4 *)(iVar1 + 0xc));
    if (*(int *)(iVar1 + 0x10) == 0) {
      if (*(int *)(iVar1 + 0x14) == 9) {
        *(undefined4 *)(iVar1 + 0x10) = 6;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 8));
        iVar2 = 0;
      }
      else {
        iVar2 = -5;
      }
    }
    else {
      iVar2 = -4;
    }
    FUN_ram_02d1a55c(*(undefined4 *)(iVar1 + 0xc));
    if (iVar2 != -4) break;
    FUN_ram_02d1aff2(10);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 4));
  FUN_ram_02e6869e("Call [%s] Out ReturnValue [%d]\n","DI_DiscResume",iVar2);
  return iVar2;
}
