// 功能：触发 wb 的后台写回线程：若 wb->dwork 所属工作项有 pending 标志(*(wb+4) 的 bit31? shift 0x1f)，调用 mod_delayed_work_on 在 CPU1 的 _DAT_c0842468 写回队列上以 0 延迟排入 &wb->dwork(0x8c)；最后__local_bh_enable_ip 恢复软中断并处理每 CPU BH 计数(0x200)。
// 名称：wb_start_background_writeback
// 地址：0xc04abbf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wb_start_background_writeback
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  iVar1 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) = iVar1;
  uStack_8 = param_4;
  if (*(int *)(param_1 + 4) << 0x1f < 0) {
    mod_delayed_work_on(1,_DAT_c0842468,param_1 + 0x8c,0);
    __local_bh_enable_ip(0xc04aacee,0x200);
    return;
  }
  __local_bh_enable_ip(0xc04aacee,0x200,iVar1,param_4);
  return;
}
