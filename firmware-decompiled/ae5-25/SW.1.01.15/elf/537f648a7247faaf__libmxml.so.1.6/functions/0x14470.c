// 功能：实现 mxmlSetWrapMargin：设置、写入或发送数据；调用 _mxml_global，读写参数对象字段。
// 名称：mxmlSetWrapMargin
// 地址：0x14470
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlSetWrapMargin(undefined4 param_1)

{
  int iVar1;

  iVar1 = _mxml_global();
  *(undefined4 *)(iVar1 + 0x198) = param_1;
  return;
}
