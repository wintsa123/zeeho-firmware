// 功能：实现 dfb_layer_context_set_opacity：设置、写入或发送数据；调用 dfb_layer_context_lock、dfb_layer_context_unlock、memcpy、FUN_000511b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_set_opacity
// 地址：0x51ae4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_set_opacity(int param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  undefined1 auStack_74 [64];
  undefined1 local_34;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(byte *)(param_1 + 0x150) == param_2) {
    dfb_layer_context_unlock(param_1);
    return 0;
  }
  pvVar2 = memcpy(auStack_74,(void *)(param_1 + 0x110),100);
  local_34 = (char)param_2;
  iVar1 = FUN_000511b4(param_1,pvVar2,0x1000);
  if (iVar1 == 0) {
    *(char *)(param_1 + 0x150) = (char)param_2;
  }
  dfb_layer_context_unlock(param_1);
  return iVar1;
}
