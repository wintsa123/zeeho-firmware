// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d7518c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4c730
// 地址：0x2d4c730
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c730(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25e8) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0x119c,"DI_DisableServoFillBuffer");
    return 0xfffffffe;
  }
  iVar1 = FUN_ram_02d7518c(*(undefined4 *)(*(int *)(unaff_gp + -0x25e8) + 0x28),0x3010,0,0xffffffff)
  ;
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0x11a2,"DI_DisableServoFillBuffer");
    uVar2 = 0xfffffff6;
  }
  return uVar2;
}
