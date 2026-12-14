// 功能：初始化 Linux connector 子系统：创建 netlink 内核套接字，注册 cn 队列设备与 proc 节点。
// 名称：cn_init
// 地址：0xc0582484
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cn_init(void)

{
  undefined4 uVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_2c = 0xc0582391;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_34 = 0x1a;
  DAT_c0821494 = __netlink_kernel_create(&DAT_c082e2c8,0xb,0,&uStack_34);
  if (DAT_c0821494 == 0) {
    uVar1 = 0xfffffffb;
  }
  else {
    DAT_c082149c = cn_queue_alloc_dev("cqueue",DAT_c0821494);
    if (DAT_c082149c == 0) {
      netlink_kernel_release(DAT_c0821494);
      uVar1 = 0xffffffea;
    }
    else {
      _DAT_c0849790 = 1;
      proc_create_data("connector",0x124,0,&DAT_c06ee628,0);
      uVar1 = 0;
    }
  }
  return uVar1;
}
