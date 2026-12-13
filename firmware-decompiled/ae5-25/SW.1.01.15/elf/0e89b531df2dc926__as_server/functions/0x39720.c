// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_00039720
// 地址：0x39720
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00039720(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x10) = param_3;
    return;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","setMsgCbk",0x22f,
               "als is not null\n");
  return;
}
