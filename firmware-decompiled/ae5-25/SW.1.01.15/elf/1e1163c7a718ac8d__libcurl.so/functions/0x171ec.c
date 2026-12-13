// 功能：通过过程链接表转发对 UI_method_set_reader 的调用。
// 名称：UI_method_set_reader
// 地址：0x171ec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_method_set_reader(UI_METHOD *method,reader *reader)

{
  int iVar1;

  iVar1 = UI_method_set_reader(method,reader);
  return iVar1;
}
