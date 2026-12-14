// 功能：实现 mxmlSetErrorCallback：输出日志或调试信息；调用 _mxml_global。
// 名称：mxmlSetErrorCallback
// 地址：0x14464
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlSetErrorCallback(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)_mxml_global();
  *puVar1 = param_1;
  return;
}
