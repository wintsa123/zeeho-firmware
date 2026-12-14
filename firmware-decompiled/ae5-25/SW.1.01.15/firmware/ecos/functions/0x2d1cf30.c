// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d24f2e、d、FUN_ram_02d24e8e、FUN_ram_02d1aee0，使用字符串 "%s [%d, %d] "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1cf30
// 地址：0x2d1cf30
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1cf30(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  undefined1 auStack_14 [4];

  FUN_ram_02e6869e("%s [%d, %d]\n","ipc_test_server_init",400,500);
  iVar2 = 400;
  do {
    iVar1 = FUN_ram_02d24f2e(iVar2,FUN_ram_02d1ca86);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Reg cmd %d(0x%x) fail\n",iVar2,iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 500);
  FUN_ram_02d24f2e(500,FUN_ram_02d1c88c);
  *(undefined4 *)(unaff_gp + -0x6bf0) = 0;
  iVar2 = 8;
  while (iVar2 = iVar2 + -1, iVar2 != -1) {
    FUN_ram_02d24e8e(iVar2,FUN_ram_02d1c7b0);
  }
  iVar2 = FUN_ram_02d1aee0("rpc_auto_test",FUN_ram_02d1d7de,0,5,0x1000,1,auStack_14);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("[ipc]:error %s %d err\n","ipc_test_server_init",0x25d);
    FUN_ram_02e6869e("init error\n");
  }
  return;
}
