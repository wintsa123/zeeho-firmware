// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d57554、FUN_ram_02d57472，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d58ca2
// 地址：0x2d58ca2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d58ca2(undefined1 *param_1)

{
  int iVar1;
  char local_19;

  local_19 = '\f';
  *param_1 = 0;
  iVar1 = FUN_ram_02d57554(&local_19);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((local_19 != '\0') || (iVar1 = FUN_ram_02d57472(), 0 < iVar1)) {
    *param_1 = 1;
  }
  return 0;
}
