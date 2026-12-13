// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x590 处的操作。
// 名称：FUN_ram_02dba58a
// 地址：0x2dba58a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba58a(int param_1)

{
  undefined4 local_14;

  if (*(int *)(param_1 + 0x590) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_ram_02dba43c();
  }
  *(undefined4 *)(param_1 + 0x590) = 0;
  *(undefined1 *)(param_1 + 0x5c8) = 0;
  *(undefined ***)(param_1 + 0x5bc) = &PTR_LAB_ram_02ddce4c_ram_02ea5a88;
  return local_14;
}
