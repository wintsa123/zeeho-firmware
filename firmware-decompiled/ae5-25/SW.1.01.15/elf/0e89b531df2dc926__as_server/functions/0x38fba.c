// 功能：功能未能确认；函数体调用了 FUN_0003a7c0。
// 名称：FUN_00038fba
// 地址：0x38fba
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00038fba(undefined4 param_1,undefined4 param_2)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp","_checkTagType",0xaa,
               "Invalid audio tag type:%d.\n",param_2);
  return 0;
}
