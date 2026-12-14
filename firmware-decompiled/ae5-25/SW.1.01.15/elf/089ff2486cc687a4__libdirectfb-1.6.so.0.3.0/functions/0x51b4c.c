// 功能：实现 dfb_layer_context_set_rotation：设置、写入或发送数据；调用 dfb_layer_context_lock、FUN_00051018、dfb_windowstack_repaint_all、dfb_layer_context_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_set_rotation
// 地址：0x51b4c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_context_set_rotation(int param_1,int param_2)

{
  int iVar1;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(int *)(param_1 + 0xf4) != param_2) {
    *(int *)(param_1 + 0xf4) = param_2;
    FUN_00051018(param_1);
    if (*(int *)(param_1 + 0x1ac) != 0) {
      dfb_windowstack_repaint_all();
    }
  }
  dfb_layer_context_unlock(param_1);
  return 0;
}
