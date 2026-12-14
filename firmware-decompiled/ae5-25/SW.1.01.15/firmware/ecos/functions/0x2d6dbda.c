// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6d020、FUN_ram_02d70346、FUN_ram_02d6d0c2，返回处理结果。
// 名称：FUN_ram_02d6dbda
// 地址：0x2d6dbda
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d6dbda(void)

{
  int iVar1;
  int unaff_gp;
  undefined1 local_15;
  ushort local_14;
  ushort local_12;

  iVar1 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
  local_14 = 0;
  local_12 = 0;
  local_15 = 0;
  FUN_ram_02d6d020(&local_15);
  FUN_ram_02d70346(*(undefined1 *)(iVar1 + 6),&local_14,local_15);
  FUN_ram_02d6d0c2(&local_12);
  return local_14 <= local_12;
}
