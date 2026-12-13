// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x548 处的操作。
// 名称：FUN_ram_02dcc976
// 地址：0x2dcc976
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc976(int param_1,undefined1 param_2)

{
  FUN_ram_02e6869e("LiveSync_SetPause:%d\n");
  if (param_1 == 0) {
    FUN_ram_02e6869e("sync handle is null.\n");
    return 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x548) = param_2;
  return 0;
}
