// 功能：实现 __xmlParserInputBufferCreateFilenameValue：初始化、分配或创建对象并建立所需关联；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。
// 名称：__xmlParserInputBufferCreateFilenameValue
// 地址：0x6dae0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * __xmlParserInputBufferCreateFilenameValue(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    puVar2 = (undefined4 *)(iVar1 + 0x1f8);
  }
  else {
    puVar2 = &xmlParserInputBufferCreateFilenameValue;
  }
  return puVar2;
}
