// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e6051e
// 地址：0x2e6051e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6051e(int param_1)

{
  undefined4 local_14;

  if (param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_ram_02e6a0cc();
  }
  return local_14;
}
