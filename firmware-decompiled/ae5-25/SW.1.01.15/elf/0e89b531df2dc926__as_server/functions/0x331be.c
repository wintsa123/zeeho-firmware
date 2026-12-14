// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，返回处理结果。
// 名称：FUN_000331be
// 地址：0x331be
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000331be(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","initCheck",0x2b2,
               "bad called sequence\n");
  return 0xffffd8f1;
}
