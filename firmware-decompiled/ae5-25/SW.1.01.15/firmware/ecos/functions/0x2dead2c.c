// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x410 处的操作。
// 名称：FUN_ram_02dead2c
// 地址：0x2dead2c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dead2c(int param_1)

{
  if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
    if (*(int *)(param_1 + 0x410) != 0) {
      FUN_ram_02d1b5be();
    }
    *(undefined4 *)(param_1 + 0x410) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x420) != 0) {
      *(int *)(param_1 + 0x410) = *(int *)(param_1 + 0x420);
    }
    if (*(int *)(param_1 + 0x410) != 0) {
      if (*(int *)(param_1 + 0x3ec) == 0) {
        FUN_ram_02d1b5be();
      }
      else {
        FUN_ram_02e26000(param_1 + 1000);
      }
    }
    *(undefined4 *)(param_1 + 0x420) = 0;
    *(undefined4 *)(param_1 + 0x410) = 0;
    if ((*(int *)(param_1 + 0x9bc) == 2) && (*(int *)(param_1 + 0x418) != 0)) {
      if (*(int *)(param_1 + 0x400) == 0) {
        FUN_ram_02d1b5be();
      }
      else {
        FUN_ram_02e26000(param_1 + 0x3fc);
      }
      *(undefined4 *)(param_1 + 0x418) = 0;
    }
    if (2 < *(uint *)(param_1 + 0x9bc)) {
      if (*(int *)(param_1 + 0x428) != 0) {
        FUN_ram_02d1b5be();
      }
      *(undefined4 *)(param_1 + 0x428) = 0;
    }
  }
  return 1;
}
