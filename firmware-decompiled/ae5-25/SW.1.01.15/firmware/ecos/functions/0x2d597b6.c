// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54f9a、FUN_ram_02d54f8e、FUN_ram_02e6869e、FUN_ram_02d5957e，使用字符串 " ----Repeat Title [%d] "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d597b6
// 地址：0x2d597b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d597b6(uint param_1)

{
  int iVar1;
  ushort local_1e;
  int local_1c;

  iVar1 = FUN_ram_02d54f9a(&local_1c);
  if ((iVar1 == 0) && (local_1c == 2)) {
    FUN_ram_02d54f8e(&local_1e);
    if ((local_1e != 0) && (param_1 != local_1e)) {
      FUN_ram_02e6869e("\n\n----Repeat Title  [%d]\n\n");
      FUN_ram_02d5957e(local_1e,0);
      return 1;
    }
  }
  return 0;
}
