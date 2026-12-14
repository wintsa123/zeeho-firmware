// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d75334，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d76f44
// 地址：0x2d76f44
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d76f44(void)

{
  int iVar1;
  char local_11;

  local_11 = '\0';
  iVar1 = FUN_ram_02d75334(&local_11);
  if (iVar1 != 0) {
    return 0xfffffffd;
  }
  if (local_11 == '\0') {
    return 1;
  }
  return (uint)(local_11 == '\x03');
}
