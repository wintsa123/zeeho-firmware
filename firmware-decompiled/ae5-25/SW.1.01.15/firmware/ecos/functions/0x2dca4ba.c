// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x48f 处的操作。
// 名称：FUN_ram_02dca4ba
// 地址：0x2dca4ba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dca4ba(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","LocalDEC_MakePicEndDone",0x888,"track is null\n");
    return;
  }
  *(undefined1 *)(param_1 + 0x48f) = 1;
  return;
}
