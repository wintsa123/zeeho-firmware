// 功能：功能未能确认；可见对 _kstrtoul、blk_mq_update_nr_requests 的调用。
// 名称：queue_requests_store
// 地址：0xc051d058
// 组件：Linux
// 反编译器：Ghidra 12.2

int queue_requests_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint auStack_14 [2];

  if (((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 0x6c) == 0)) ||
     (iVar1 = _kstrtoul(param_2,10,auStack_14), iVar1 != 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = param_3;
    if (-1 < param_3) {
      if (auStack_14[0] < 4) {
        auStack_14[0] = 4;
      }
      if (*(int *)(param_1 + 0x4c) == 0) {
        iVar1 = blk_mq_update_nr_requests(param_1,auStack_14[0]);
      }
      else {
        iVar1 = blk_update_nr_requests();
      }
      if (iVar1 == 0) {
        iVar1 = param_3;
      }
    }
  }
  return iVar1;
}
