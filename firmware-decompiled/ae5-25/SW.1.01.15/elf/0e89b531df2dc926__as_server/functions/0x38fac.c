// 功能：功能未能确认；函数体调用了 FUN_0003a7c0。
// 名称：FUN_00038fac
// 地址：0x38fac
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined1 FUN_00038fac(undefined4 param_1,int param_2)

{
  if (param_2 - 1U < 0xc) {
    return (&DAT_00041dcc)[param_2];
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp","_checkTagType",0xaa,
               "Invalid audio tag type:%d.\n",param_2);
  return 0;
}
