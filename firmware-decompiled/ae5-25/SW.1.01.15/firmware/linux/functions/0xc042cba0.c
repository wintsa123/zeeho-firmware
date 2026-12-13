// 功能：初始化 worker_pool。
// 名称：init_worker_pool
// 地址：0xc042cba0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_worker_pool(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  *param_1 = 0xffffffff;
  puVar3 = param_1 + 0x16;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = param_1[3] | 4;
  param_1[5] = param_1 + 5;
  param_1[4] = 0xffff8ad0;
  param_1[6] = param_1 + 5;
  param_1[9] = param_1 + 9;
  param_1[10] = param_1 + 9;
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != param_1 + 0x56);
  init_timer_key(param_1 + 0xb,0x80000,0);
  param_1[0xf] = param_1;
  param_1[0xe] = 0xc042b231;
  init_timer_key(param_1 + 0x11,0,0);
  param_1[0x15] = param_1;
  param_1[0x14] = 0xc042b1a5;
  __mutex_init(param_1 + 0x58,"&pool->attach_mutex",0xc08383ac);
  param_1[0x5b] = param_1 + 0x5b;
  param_1[0x5c] = param_1 + 0x5b;
  ida_init(param_1 + 0x5e);
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 1;
  iVar1 = alloc_workqueue_attrs(0x24000c0);
  param_1[0x65] = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
