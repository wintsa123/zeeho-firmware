// 功能：实现 dfb_layer_context_set_clip_regions：设置、写入或发送数据；调用 fusion_shmalloc、direct_messages_warn、dfb_layer_context_lock、fusion_shfree、memcpy，使用字符串 "dfb_layer_context_set_clip_regions"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_context_set_clip_regions
// 地址：0x51be0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_set_clip_regions
              (int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined1 auStack_84 [84];
  int local_30;
  int local_2c;
  undefined4 uStack_28;

  iVar1 = fusion_shmalloc(*(undefined4 *)(param_1 + 0x1b0),param_3 << 4);
  if (iVar1 == 0) {
    iVar1 = 0x192fa3b2;
    direct_messages_warn
              ("dfb_layer_context_set_clip_regions","layer_context.c",0x585,"out of memory");
  }
  else {
    (*direct_memcpy)(iVar1,param_2,param_3 << 4);
    iVar2 = dfb_layer_context_lock(param_1);
    if (iVar2 != 0) {
      fusion_shfree(*(undefined4 *)(param_1 + 0x1b0),iVar1);
      return 0x192fa3be;
    }
    pvVar3 = memcpy(auStack_84,(void *)(param_1 + 0x110),100);
    iVar2 = local_30;
    local_30 = iVar1;
    local_2c = param_3;
    uStack_28 = param_4;
    iVar4 = FUN_000511b4(param_1,pvVar3,0x400);
    dfb_layer_context_unlock(param_1);
    if (iVar4 != 0) {
      fusion_shfree(*(undefined4 *)(param_1 + 0x1b0),iVar1);
      return iVar4;
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      fusion_shfree(*(undefined4 *)(param_1 + 0x1b0),iVar2);
    }
  }
  return iVar1;
}
