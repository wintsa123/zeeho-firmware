// 功能：通过过程链接表转发对 UI_set_result 的调用。
// 名称：UI_set_result
// 地址：0x174f8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_set_result(UI *ui,UI_STRING *uis,char *result)

{
  int iVar1;

  iVar1 = UI_set_result(ui,uis,result);
  return iVar1;
}
