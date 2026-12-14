// 功能：实现 xmlThrDefRegisterNodeDefault：初始化、分配或创建对象并建立所需关联；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000d7a30、DAT_000d7a5c，返回处理结果。
// 名称：xmlThrDefRegisterNodeDefault
// 地址：0x6d464
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefRegisterNodeDefault(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000d7a30);
  uVar1 = DAT_000d7a5c;
  __xmlRegisterCallbacks = 1;
  DAT_000d7a5c = param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return uVar1;
}
