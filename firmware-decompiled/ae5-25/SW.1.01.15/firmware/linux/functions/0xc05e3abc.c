// 功能：注册 serio 端口：初始化 device 与互斥锁、设置 serio 编号名称、投递注册事件到队列并增加模块引用。
// 名称：__serio_register_port
// 地址：0xc05e3abc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __serio_register_port(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;

  __module_get(0);
  *(int *)(param_1 + 0x240) = param_1 + 0x240;
  *(int *)(param_1 + 0xe4) = param_1 + 0xe4;
  *(int *)(param_1 + 0x244) = param_1 + 0x240;
  *(int *)(param_1 + 0xe8) = param_1 + 0xe4;
  *(int *)(param_1 + 0xec) = param_1 + 0xec;
  *(int *)(param_1 + 0xf0) = param_1 + 0xec;
  __mutex_init(param_1 + 0xfc,"&serio->drv_mutex",&DAT_c084aabc);
  device_initialize(param_1 + 0x108);
  HintPreloadData(0xc082b5e4);
  do {
    ExclusiveAccess(0xc082b5e4);
    bVar1 = (bool)hasExclusiveAccess(0xc082b5e4);
  } while (!bVar1);
  DAT_c082b5e4 = DAT_c082b5e4 + 1;
  dev_set_name(param_1 + 0x108,"serio%lu");
  iVar2 = *(int *)(param_1 + 0xe0);
  *(undefined **)(param_1 + 0x148) = &DAT_c082b5e8;
  *(undefined **)(param_1 + 0x22c) = &DAT_c082b634;
  *(undefined4 *)(param_1 + 0x230) = 0xc05e37f1;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    serio_queue_event(param_1,param_2,3,param_4);
    return;
  }
  *(int *)(param_1 + 0x108) = iVar2 + 0x108;
  *(int *)(param_1 + 0xf4) = *(int *)(iVar2 + 0xf4) + 1;
  serio_queue_event(param_1,param_2,3,param_4);
  return;
}
