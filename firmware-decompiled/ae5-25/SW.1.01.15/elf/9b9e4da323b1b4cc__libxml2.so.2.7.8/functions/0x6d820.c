// 功能：实现 xmlThrDefIndentTreeOutput：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000d7a30、DAT_000d651c，返回处理结果。
// 名称：xmlThrDefIndentTreeOutput
// 地址：0x6d820
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefIndentTreeOutput(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000d7a30);
  uVar1 = DAT_000d651c;
  DAT_000d651c = param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return uVar1;
}
