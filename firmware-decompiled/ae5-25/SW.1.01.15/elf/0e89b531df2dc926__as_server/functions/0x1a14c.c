// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，返回处理结果。
// 名称：FUN_0001a14c
// 地址：0x1a14c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a14c(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp",
               "registerStreamTypeStorager",0x7d,"not supported.\n");
  return 0xffffffff;
}
