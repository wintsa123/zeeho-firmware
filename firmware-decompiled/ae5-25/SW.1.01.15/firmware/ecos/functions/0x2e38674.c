// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e38674
// 地址：0x2e38674
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e38674(int param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  int unaff_gp;
  char local_19;

  local_19 = '\0';
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0x170);
  (*pcVar1)(&local_19,pcVar1);
  if (local_19 != '\0') {
    param_2 = 0;
  }
  FUN_ram_02e3813e(param_1);
  iVar2 = *(int *)(unaff_gp + 0x810) + param_1 * 0x80;
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffc | (param_2 & 7) << 4;
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffcff;
  if (param_2 != 0) {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x200;
  }
  FUN_ram_02e38198(param_1);
  return 0;
}
