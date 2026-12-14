// 功能：实现 xmlThrDefGetWarningsDefaultValue：查询、读取或获取所需数据；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000d7a30、DAT_000d6518，返回处理结果。
// 名称：xmlThrDefGetWarningsDefaultValue
// 地址：0x6d7d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefGetWarningsDefaultValue(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000d7a30);
  uVar1 = DAT_000d6518;
  DAT_000d6518 = param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return uVar1;
}
