// 功能：功能未能确认；调用 FUN_ram_02d57554、FUN_ram_02d57472。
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
