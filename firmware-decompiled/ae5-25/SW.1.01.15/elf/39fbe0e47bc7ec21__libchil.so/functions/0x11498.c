// 功能：通过过程链接表转发对 UI_construct_prompt 的调用。
// 名称：UI_construct_prompt
// 地址：0x11498
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * UI_construct_prompt(UI *ui_method,char *object_desc,char *object_name)

{
  char *pcVar1;

  pcVar1 = UI_construct_prompt(ui_method,object_desc,object_name);
  return pcVar1;
}
