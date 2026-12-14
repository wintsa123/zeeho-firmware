// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d73c60、FUN_ram_02e6c108、FUN_ram_02d73c02，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7a728
// 地址：0x2d7a728
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7a728(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x15ca,"CDDA_NAV_ResetRootPath");
    return 0xfffffffd;
  }
  if (param_1 == 0) {
    return 0xfffffffc;
  }
  if (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xe0) != 0) {
    FUN_ram_02d73c60();
  }
  iVar3 = *(int *)(unaff_gp + -0x1cd4);
  iVar1 = FUN_ram_02e6c108(param_1);
  uVar2 = FUN_ram_02d73c02(iVar3,iVar1 + 1);
  *(undefined4 *)(iVar3 + 0xe0) = uVar2;
  iVar1 = FUN_ram_02e6c108(param_1);
  FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xe0),0,iVar1 + 1);
  FUN_ram_02e6c0e8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xe0),param_1);
  iVar1 = FUN_ram_02db7470(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),param_1);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[VCD] PE Set Mount Point Fail !\n");
  }
  FUN_ram_02e6869e("Set pCDDAMntPnt=%s\n",*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xe0));
  return 0;
}
