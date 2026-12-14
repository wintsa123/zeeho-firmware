// 功能：实现 xmlThrDefSaveNoEmptyTags：检查条件或比较数据并返回判断结果；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000d7a30、DAT_000d7a48，返回处理结果。
// 名称：xmlThrDefSaveNoEmptyTags
// 地址：0x6da34
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefSaveNoEmptyTags(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000d7a30);
  uVar1 = DAT_000d7a48;
  DAT_000d7a48 = param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return uVar1;
}
