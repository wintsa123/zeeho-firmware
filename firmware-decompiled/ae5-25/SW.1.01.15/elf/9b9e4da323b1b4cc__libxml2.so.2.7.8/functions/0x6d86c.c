// 功能：实现 xmlThrDefTreeIndentString：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000d7a30、DAT_000d6550，返回处理结果。
// 名称：xmlThrDefTreeIndentString
// 地址：0x6d86c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefTreeIndentString(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000d7a30);
  uVar1 = DAT_000d6550;
  DAT_000d6550 = param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return uVar1;
}
