// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，返回处理结果。
// 名称：FUN_000157d0
// 地址：0x157d0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000157d0(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
               "selectCallee",0xa8,"alter audio not support this function\n");
  return 0xfffff060;
}
