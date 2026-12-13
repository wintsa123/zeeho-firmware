// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 8 处的操作。
// 名称：FUN_ram_02dcc918
// 地址：0x2dcc918
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc918(int param_1)

{
  FUN_ram_02e6869e("LiveSync_Init\n");
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x530) = 0;
  *(undefined4 *)(param_1 + 0x534) = 0;
  *(undefined4 *)(param_1 + 0x538) = 0;
  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined1 *)(param_1 + 0x548) = 0;
  *(undefined1 *)(param_1 + 0x549) = 0;
  *(undefined1 *)(param_1 + 0x54a) = 0;
  *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x554) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x558) = 0;
  return 0;
}
