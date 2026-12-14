// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d60e94、FUN_ram_02d60e48、FUN_ram_02d5483c，返回处理结果。
// 名称：FUN_ram_02d60eb4
// 地址：0x2d60eb4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d60eb4(void)

{
  undefined1 local_11;

  local_11 = 0;
  FUN_ram_02d60e94(&local_11);
  local_11 = FUN_ram_02d60e48(local_11);
  FUN_ram_02d5483c();
  return 0;
}
