// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d251ce、FUN_ram_02e464cc、FUN_ram_02d24f2e、FUN_ram_02e6869e，使用字符串 "[%s %d] Reg VideoIn IPC failed.(%d) "，并访问全局量 LAB_ram_02d21348，根据条件分支处理。
// 名称：FUN_ram_02d1da58
// 地址：0x2d1da58
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1da58(void)

{
  int iVar1;

  FUN_ram_02d251ce();
  FUN_ram_02e464cc();
  iVar1 = FUN_ram_02d24f2e(0xf,FUN_ram_02d20f44);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s %d] Reg VideoIn IPC failed.(%d)\n","IPC_Initall",0x2d,iVar1);
  }
  FUN_ram_02d24f2e(0x16,FUN_ram_02d24230);
  FUN_ram_02d24f2e(0x17,FUN_ram_02d24336);
  FUN_ram_02d24f2e(1,FUN_ram_02d1f316);
  FUN_ram_02d24f2e(8,FUN_ram_02d1f372);
  FUN_ram_02d24f2e(0xc,FUN_ram_02e2bf38);
  FUN_ram_02d24f2e(5,FUN_ram_02d1fd76);
  FUN_ram_02d24f2e(0x10,&LAB_ram_02d21348);
  FUN_ram_02d24f2e(0x15,FUN_ram_02d23e00);
  return 0;
}
