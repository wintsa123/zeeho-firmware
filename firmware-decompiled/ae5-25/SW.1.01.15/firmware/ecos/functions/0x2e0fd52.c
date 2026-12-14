// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52，使用字符串 "data chunk offset = 0x%x, align offset = 0x%x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0fd52
// 地址：0x2e0fd52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0fd52(int param_1,int param_2,undefined4 param_3)

{
  int extraout_a1;
  int iVar1;
  int iVar2;
  int unaff_gp;

  *(uint *)(param_1 + 0x158) = *(uint *)(param_1 + 0x160) & 0xff;
  FUN_ram_02e6ac52("data chunk offset = 0x%x, align offset = 0x%x\n");
  iVar2 = *(int *)(param_1 + 0x160);
  iVar1 = *(int *)(param_1 + 0x158);
  *(int *)(unaff_gp + -0x1dec0) = param_2;
  (**(code **)(param_2 + 4))(param_3,*(code **)(param_2 + 4),iVar2 - iVar1,0,0);
  if (extraout_a1 < 0) {
    return 0xffffffca;
  }
  return 0;
}
