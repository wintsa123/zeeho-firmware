// 功能：实现 dfb_layer_context_set_dst_colorkey：设置、写入或发送数据；调用 dfb_layer_context_lock、memcpy、FUN_000511b4、dfb_layer_context_unlock，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_context_set_dst_colorkey
// 地址：0x5184c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_layer_context_set_dst_colorkey
          (int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,int param_5)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined1 auStack_7c [69];
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  pvVar2 = memcpy(auStack_7c,(void *)(param_1 + 0x110),100);
  if (-1 < param_5) {
    local_37 = (undefined1)param_5;
  }
  local_36 = param_2;
  local_35 = param_3;
  local_34 = param_4;
  uVar3 = FUN_000511b4(param_1,pvVar2,0x20000);
  dfb_layer_context_unlock(param_1);
  return uVar3;
}
