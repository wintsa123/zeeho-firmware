// 功能：功能未能确认；可见对 del_timer、input_handler_for_each_handle 的调用。
// 名称：kd_mksound
// 地址：0xc055ccc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void kd_mksound(int param_1,int param_2)

{
  int iStack_c;

  iStack_c = param_1;
  del_timer(&DAT_c081dc44);
  input_handler_for_each_handle(&DAT_c081dbe4,&iStack_c,0xc055cd11);
  if (iStack_c == 0 || param_2 == 0) {
    return;
  }
  mod_timer(&DAT_c081dc44,param_2 + -30000);
  return;
}
