// 功能：刷新指定 netns 的全部 flow cache：持有刷新互斥锁检查缓存是否非空，向所有 CPU 发送 per-cpu 刷新任务、必要时本地执行刷新 tasklet，并等待所有 CPU 完成后解锁返回。
// 名称：flow_cache_flush
// 地址：0xc063ab90
// 组件：Linux
// 反编译器：Ghidra 12.2

void flow_cache_flush(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];

  iVar4 = param_1 + 0x890;
  uStack_30 = 0;
  mutex_lock(iVar4);
  iStack_2c = param_1 + 0x82c;
  iVar3 = 1 << (*(uint *)(param_1 + 0x82c) & 0xff);
  if (0 < iVar3) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x830);
    iVar2 = 0;
    do {
      if (*piVar1 != 0) {
        _set_bit(0,&uStack_30);
        break;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 != iVar3);
  }
  iStack_28 = __sw_hweight32(uStack_30 & 1);
  if (iStack_28 == 0) {
    mutex_unlock(iVar4);
    return;
  }
  uStack_24 = 0;
  __init_waitqueue_head(auStack_20,"&x->wait",0xc084c46c);
  *(int *)(((uint)&uStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_30 & 0xffffe000) + 4) + 0x200;
  iVar3 = _test_and_clear_bit(0,&uStack_30);
  on_each_cpu_mask(&uStack_30,0xc063a371,&iStack_2c,0);
  if (iVar3 != 0) {
    flow_cache_flush_tasklet(&iStack_2c);
  }
  __local_bh_enable_ip(0xc063ac38,0x200);
  wait_for_completion(&uStack_24);
  mutex_unlock(iVar4);
  return;
}
