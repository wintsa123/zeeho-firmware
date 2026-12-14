// 功能：实现 thunk_FUN_41bbef0a：处理相关业务逻辑；调用 memmove，根据条件分支处理，返回处理结果。
// 名称：thunk_FUN_41bbef0a
// 地址：0x41bbef28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * thunk_FUN_41bbef0a(void *param_1,void *param_2,int param_3)

{
  void *__dest;

  __dest = (void *)(param_3 - ((int)param_2 - (int)param_1));
  if (param_2 != param_1) {
    __dest = memmove(__dest,param_1,(int)param_2 - (int)param_1);
  }
  return __dest;
}
