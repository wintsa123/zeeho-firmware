// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x41 处的操作。
// 名称：FUN_ram_02e21744
// 地址：0x2e21744
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21744(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL psi-monitor instance!!!\n","PSM_SetAudioOnly");
    return 0;
  }
  *(undefined1 *)(param_1 + 0x41) = 1;
  return 1;
}
