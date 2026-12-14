// 功能：实现 xmlThrDefParserDebugEntities：输出日志或调试信息；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000f7ac8、DAT_000f7ad8，返回处理结果。
// 名称：xmlThrDefParserDebugEntities
// 地址：0x7f27c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefParserDebugEntities(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000f7ac8);
  uVar1 = DAT_000f7ad8;
  DAT_000f7ad8 = param_1;
  xmlMutexUnlock(DAT_000f7ac8);
  return uVar1;
}
