// 功能：实现 BT_GL_TaskSuspend：处理相关业务逻辑；调用 logsystem_get_level、printf，使用字符串 "[Bt_Stack][bt_gsl]%s taskId:%p "，根据条件分支处理，返回处理结果。
// 名称：BT_GL_TaskSuspend
// 地址：0x132e4
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 BT_GL_TaskSuspend(void *param_1)

{
  uint uVar1;

  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    printf("[Bt_Stack][bt_gsl]%s taskId:%p\n","BT_GL_TaskSuspend",param_1);
  }
  return 1;
}
