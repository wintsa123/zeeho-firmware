// 功能：功能未能确认；可见对 logsystem_get_level 的调用。
// 名称：BT_GL_TaskActivate
// 地址：0x132bc
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 BT_GL_TaskActivate(void *param_1)

{
  uint uVar1;

  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    printf("[Bt_Stack][bt_gsl]%s taskId:%p\n","BT_GL_TaskActivate",param_1);
  }
  return 1;
}
