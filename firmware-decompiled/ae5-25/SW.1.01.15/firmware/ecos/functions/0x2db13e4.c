// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db023e、FUN_ram_02db0372、FUN_ram_02db024a，返回处理结果。
// 名称：FUN_ram_02db13e4
// 地址：0x2db13e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db13e4(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(*(int *)(unaff_gp + -0x1a30) +
                   *(int *)(*(int *)(unaff_gp + -0x1a30) + 0x50) * 0x550 + 0x2ae0);
  uVar1 = FUN_ram_02db023e();
  FUN_ram_02db0372(iVar2 + 0xf0,uVar1,*(undefined2 *)(iVar2 + 0xec));
  FUN_ram_02db024a(uVar1,1,0,0);
  FUN_ram_02db024a(uVar1,1,1,1);
  FUN_ram_02db024a(uVar1,0,0,0);
  FUN_ram_02db024a(uVar1,0,1,1);
  return 0;
}
