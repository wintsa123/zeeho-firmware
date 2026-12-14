// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a634、FUN_ram_02e6a7e0、FUN_ram_02e6d352，使用字符串 "/dev/ttydiag"，读写参数对象字段。
// 名称：FUN_ram_02e6a66c
// 地址：0x2e6a66c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a66c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  uVar1 = FUN_ram_02e6a634("/dev/ttydiag",1,0,0);
  iVar2 = unaff_gp + 0x5e08;
  FUN_ram_02e6a7e0(iVar2,uVar1,1,0,0,0xfffffffc,0x100,0);
  FUN_ram_02e6d352(FUN_ram_02e6a520,iVar2,unaff_gp + -0x1e63c);
  *(int *)(unaff_gp + 0x5dec) = iVar2;
  return;
}
