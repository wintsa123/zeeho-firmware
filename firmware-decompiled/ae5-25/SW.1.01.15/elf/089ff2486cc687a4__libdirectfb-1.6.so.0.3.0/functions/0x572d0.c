// 功能：实现 dfb_surface_pool_notify：处理相关业务逻辑；调用 fusion_reactor_dispatch，操作全局量 DAT_000bddbc，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surface_pool_notify
// 地址：0x572d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_pool_notify(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint local_34;
  int iStack_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;

  if ((*(int *)(param_1 + 200) << 0x1f < 0) || ((*(uint *)(param_1 + 0x174) & param_4) != 0)) {
    local_24 = *(undefined4 *)(param_1 + 0x208);
    uStack_20 = *(undefined4 *)(param_1 + 0x14);
    local_34 = param_4;
    iStack_30 = param_1;
    local_28 = param_2;
    fusion_reactor_dispatch(*(undefined4 *)(param_1 + 0x80),&local_34,1,&DAT_000bddbc);
  }
  return;
}
