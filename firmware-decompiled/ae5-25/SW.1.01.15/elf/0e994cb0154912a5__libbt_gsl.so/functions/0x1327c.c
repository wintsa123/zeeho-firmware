// 功能：功能未能确认；可见对 GL_TaskCreate、logsystem_get_level 的调用。
// 名称：BT_GL_TaskCreate
// 地址：0x1327c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

int BT_GL_TaskCreate(char *param_1)

{
  int iVar1;
  uint uVar2;
  void *in_stack_00000008;

  iVar1 = GL_TaskCreate();
  if ((iVar1 == 0) && (uVar2 = logsystem_get_level(), 5 < uVar2)) {
    printf("[Bt_Stack][bt_gsl]BT Task Created: id=%p, name=%s\n",in_stack_00000008,param_1);
  }
  return iVar1;
}
